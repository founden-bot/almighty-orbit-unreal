#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OrbitAnimActor.generated.h"

class USkeletalMeshComponent;
class UAnimSequence;

UCLASS()
class AOrbitAnimActor : public AActor
{
    GENERATED_BODY()

public:
    AOrbitAnimActor();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Orbit")
    TObjectPtr<USkeletalMeshComponent> MeshComponent;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Orbit|Animation")
    TObjectPtr<UAnimSequence> IdleAnim;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Orbit|Animation")
    TObjectPtr<UAnimSequence> WaveAnim;

    UFUNCTION(BlueprintCallable, Category = "Orbit|Animation")
    void PlayIdle();

    UFUNCTION(BlueprintCallable, Category = "Orbit|Animation")
    void PlayWave();

protected:
    virtual void BeginPlay() override;
};
