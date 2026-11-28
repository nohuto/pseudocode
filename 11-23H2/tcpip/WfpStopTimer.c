/*
 * XREFs of WfpStopTimer @ 0x1C00D0188
 * Callers:
 *     WfpStartTimer @ 0x1C00C225C (WfpStartTimer.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C00D0140 (WfpAleBfeWatchDogShutdown.c)
 *     IPSecStopTimerSa @ 0x1C025E608 (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0269ABC (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0273914 (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C02741D4 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v9; // rax
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastWriteLock(a1, &v10);
  v5 = *(_DWORD *)(a2 + 144);
  if ( v5 == 3 || v5 == 2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    *(_DWORD *)(a2 + 144) = 2;
  }
  WfpReleaseFastWriteLock(a1, &v10);
  if ( !v6 || !KeCancelTimer((PKTIMER)a2) )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpStopTimer", 259);
    v4 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpStopTimer");
  }
  return v4;
}
