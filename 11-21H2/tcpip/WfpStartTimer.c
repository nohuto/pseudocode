/*
 * XREFs of WfpStartTimer @ 0x1C00BA5A8
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BA4DC (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1C019E4B4 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C0252F80 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C025E688 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C025FB90 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0262B90 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0263638 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C0268B90 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02695C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpStopTimer @ 0x1C00C3BD4 (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  __int64 v9; // rdi
  bool v10; // r15
  PKTIMER v11; // rbx
  int Blink; // eax
  char v13; // bp
  unsigned int v14; // edx
  struct _LOCK_STATE_EX v16; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  v9 = 0LL;
  v10 = 0;
  WfpAcquireFastWriteLock(a4, &v16);
  v11 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  if ( Blink == 1 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v10 = Blink == 3;
  }
  WfpReleaseFastWriteLock(a4, &v16);
  if ( v13 && (v9 = WfpStopTimer(a4, v11)) != 0 )
  {
    WfpReportError(v9, (int)"WfpStartTimer");
  }
  else
  {
    *(_QWORD *)&v11[2].Header.Lock = a1;
    v11[2].Header.WaitListHead.Flink = a3;
    v11[2].DueTime.QuadPart = (ULONGLONG)a4;
    v11[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( !v10 )
    {
      KeInitializeTimer(v11);
      KeInitializeDpc((PRKDPC)&v11[1], WfpKernelModeTimerInternalCallback, v11);
    }
    if ( a2 <= 1 )
      v14 = 1;
    else
      v14 = 95 * a2 / 0x64;
    KeSetCoalescableTimer(v11, (LARGE_INTEGER)(-10000LL * (int)(1000 * v14)), 0, 1000 * a2 / 0x14, (PKDPC)&v11[1]);
    LODWORD(v11[2].Header.WaitListHead.Blink) = 1;
  }
  return v9;
}
