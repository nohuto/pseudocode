/*
 * XREFs of WfpStopTimer
 * Callers:
 *     IdpDeleteStateEntry
 *     IdpQosDeleteFlow
 *     IPsecDeleteFwdStateEntry
 *     IPSecStopTimerSa
 *     WfpAleBfeWatchDogShutdown
 *     WfpStartTimer
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v9; // rax
  _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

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
    v9 = WfpReportSysErrorAsNtStatus(v7, "WfpStopTimer", 259);
    v4 = v9;
    if ( v9 )
    {
      WfpReportError(v9, "WfpStopTimer");
    }
  }
  return v4;
}
