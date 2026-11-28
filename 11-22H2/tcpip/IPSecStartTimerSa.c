/*
 * XREFs of IPSecStartTimerSa @ 0x1C025D4F4
 * Callers:
 *     IPSecReapSa @ 0x1C025CF40 (IPSecReapSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C025D32C (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C025D38C (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C025D48C (IPSecStartReaperTimerInboundSa.c)
 * Callees:
 *     WfpStartTimer @ 0x1C00C192C (WfpStartTimer.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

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
  started = WfpStartTimer(a3, a4, v12, dword_1C0223780, Timer);
  if ( !started )
  {
    v11 = 1;
    *((_DWORD *)a5 + 126) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( v10 && !v11 )
      IPSecDeRefSa(a2, (volatile signed __int32 **)&a5);
    WfpReportErrorIPSec(started, "IPSecStartTimerSa", 3540LL);
  }
  return started;
}
