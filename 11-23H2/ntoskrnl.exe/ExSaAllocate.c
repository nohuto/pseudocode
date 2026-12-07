/*
 * XREFs of ExSaAllocate
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     ExpAllocateFannedOutPushLock
 *     KeInitializeProcess
 * Callees:
 *     ExpSaAllocatorAllocate
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall ExSaAllocate(unsigned int a1, unsigned int a2)
{
  __int64 v2; // r8
  ULONG_PTR v3; // rcx
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  struct _KTHREAD *v8; // rcx

  v2 = a1;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    KeBugCheckEx(0x16Du, a2, 0LL, 0LL, 0LL);
  }
  v3 = ExSaNonPagedSlotAllocator;
  if ( (a2 & 1) != 0 )
  {
    v3 = ExSaPagedSlotAllocator;
  }
  v4 = -1LL;
  if ( v3 )
  {
    if ( (unsigned int)v2 <= 0x1000 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v6 = ExpSaAllocatorAllocate(v3, (unsigned __int64)(v2 + 7) >> 3);
      v8 = KeGetCurrentThread();
      v4 = v6;
      if ( v8->SpecialApcDisable++ == -1
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v8->ApcState.ApcListHead[0].Flink != &v8->152 )
      {
        KiCheckForKernelApcDelivery(v8, v7);
      }
    }
  }
  return v4;
}
