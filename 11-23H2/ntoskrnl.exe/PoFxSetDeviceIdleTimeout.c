/*
 * XREFs of PoFxSetDeviceIdleTimeout
 * Callers:
 *     DifPoFxSetDeviceIdleTimeoutWrapper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxUpdateDeviceIdleTimer
 */

void PoFxSetDeviceIdleTimeout(POHANDLE Handle, ULONGLONG IdleTimeout)
{
  volatile signed __int64 *v2; // rdi
  KIRQL v5; // al
  ULONGLONG v6; // r8
  unsigned __int64 v7; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf

  v2 = (volatile signed __int64 *)(Handle + 90);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Handle + 45);
  v6 = 0x3FFFFFFFFFFFFFFFLL;
  v7 = v5;
  if ( IdleTimeout <= 0x3FFFFFFFFFFFFFFFLL )
  {
    v6 = IdleTimeout;
  }
  *((_QWORD *)Handle + 62) = v6;
  PopFxUpdateDeviceIdleTimer((__int64)Handle);
  KxReleaseSpinLock(v2);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
}
