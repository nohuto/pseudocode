/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@AEAJ@Z
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopPerformanceCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  __int64 v4; // r8
  BOOL v5[6]; // [rsp+30h] [rbp-18h] BYREF
  TP_WAIT_RESULT v6; // [rsp+58h] [rbp+10h] BYREF
  BOOL Buffer; // [rsp+68h] [rbp+20h] BYREF

  v4 = Context[2];
  v6 = WaitResult;
  v5[0] = WaitResult != 0;
  Buffer = v5[0];
  RtlPublishWnfStateData(WNF_SHEL_WINLOGON_DESKTOP_SWITCH_TIMED_OUT, 0LL, &Buffer, 4u, (const void *)(v4 + 88));
  WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason &,long &>((char *)v5, &v6);
}
