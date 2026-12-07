/*
 * XREFs of ?MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     WPP_SF_
 */

void __fastcall MonitorOffWorkerCallback(PTP_CALLBACK_INSTANCE Instance, CSession *Context, PTP_WORK Work)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
  CSession::WaitForAsyncSwitchDesktop(Context);
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
  }
}
