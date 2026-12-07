/*
 * XREFs of IPSecStartTimerSa
 * Callers:
 *     IPSecReapSa
 *     IPSecStartExpiryTimerInboundSa
 *     IPSecStartLifeTimeTimerSa
 *     IPSecStartReaperTimerInboundSa
 * Callees:
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpReportErrorIPSec
 *     WfpStartTimer
 */

__int64 __fastcall IPSecStartTimerSa(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        KSPIN_LOCK *a5,
        PKTIMER Timer)
{
  int v10; // esi
  int v11; // edi
  _LIST_ENTRY *v12; // r8
  __int64 started; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock(a5 + 62, &LockHandle);
  v12 = (_LIST_ENTRY *)a5;
  if ( (a1 & (_DWORD)a5[63]) == 0 )
  {
    IPSecRefOffloadParams(a2, (volatile signed __int32 *)a5);
    v12 = (_LIST_ENTRY *)a5;
    v10 = 1;
  }
  started = WfpStartTimer(a3, a4, v12, dword_1C0224780, Timer);
  if ( !started )
  {
    v11 = 1;
    *((_DWORD *)a5 + 126) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( v10 && !v11 )
    {
      IPSecDeRefSa(a2, (volatile signed __int32 **)&a5);
    }
    WfpReportErrorIPSec(started, "IPSecStartTimerSa", 3540LL);
  }
  return started;
}
