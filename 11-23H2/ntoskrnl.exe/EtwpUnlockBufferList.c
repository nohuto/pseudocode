/*
 * XREFs of EtwpUnlockBufferList
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAllocateFreeBuffers
 *     EtwpDequeueBufferPendingCompression
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpReenableCompression
 *     EtwpReserveTraceBuffer
 * Callees:
 *     ExReleasePushLockEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall EtwpUnlockBufferList(__int64 a1, unsigned __int8 *a2)
{
  bool v2; // zf
  volatile signed __int64 *v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 300) == 1;
  v3 = (volatile signed __int64 *)(a1 + 696);
  if ( v2 )
  {
    ExReleasePushLockEx(v3, 0LL);
  }
  else
  {
    v4 = *a2;
    KxReleaseSpinLock(v3);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v4 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v2 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v2 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v4);
  }
}
