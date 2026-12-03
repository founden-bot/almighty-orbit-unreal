#include "OrbitAnimActor.h"
#include "Components/SkeletalMeshComponent.h"
#include "Animation/AnimSequence.h"

AOrbitAnimActor::AOrbitAnimActor()
{
    PrimaryActorTick.bCanEverTick = false;
    MeshComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("OrbitMesh"));
    RootComponent = MeshComponent;
}

void AOrbitAnimActor::BeginPlay()
{
    Super::BeginPlay();
    PlayIdle();
}

void AOrbitAnimActor::PlayIdle()
{
    if (MeshComponent && IdleAnim)
    {
        MeshComponent->PlayAnimation(IdleAnim, true);
    }
}

void AOrbitAnimActor::PlayWave()
{
    if (MeshComponent && WaveAnim)
    {
        MeshComponent->PlayAnimation(WaveAnim, true);
    }
}
