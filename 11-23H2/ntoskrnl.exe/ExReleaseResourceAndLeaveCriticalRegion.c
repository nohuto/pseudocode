/*
 * XREFs of ExReleaseResourceAndLeaveCriticalRegion
 * Callers:
 *     <none>
 * Callees:
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseResourceForThreadLite
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 */

void __stdcall ExReleaseResourceAndLeaveCriticalRegion(PERESOURCE Resource)
{
  __int64 Flag; // rdx
  unsigned __int8 v2; // al
  __int64 v3; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rdx
  struct _KTHREAD *v6; // rcx
  bool v7; // zf

  Flag = Resource->Flag;
  if ( !FeatureFastResource2 )
  {
    v3 = (unsigned __int16)Flag;
    if ( (Flag & 0x41) != 1 )
    {
      Flag = (unsigned __int16)Flag;
      if ( (Flag & 1) == 0 )
      {
        goto LABEL_16;
      }
      CurrentIrql = KeGetCurrentIrql();
      CurrentThread = KeGetCurrentThread();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      if ( CurrentIrql || (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->WaitBlock[3].SpareLong )
      {
        Flag = (unsigned __int16)v3;
        goto LABEL_16;
      }
LABEL_27:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_25:
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 0x41) == 1 )
  {
    goto LABEL_25;
  }
  if ( (Flag & 1) == 0 )
  {
LABEL_18:
    ExpReleaseResourceForThreadLite((ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread());
    goto LABEL_19;
  }
  v2 = KeGetCurrentIrql();
  v3 = (__int64)KeGetCurrentThread();
  if ( v2 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v2, 2uLL, 0LL);
  }
  if ( !v2 && (*(_DWORD *)(v3 + 116) & 0x400) == 0 && !*(_DWORD *)(v3 + 484) )
  {
    goto LABEL_27;
  }
LABEL_16:
  if ( (Flag & 1) == 0 )
  {
    goto LABEL_18;
  }
  ExpFastResourceLegacyRelease(Resource, Flag, v3);
LABEL_19:
  v6 = KeGetCurrentThread();
  v7 = v6->KernelApcDisable++ == -1;
  if ( v7
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v6->ApcState.ApcListHead[0].Flink != &v6->152
    && !v6->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
}
