/*
 * XREFs of ?OnCaptureMonitorTerminated@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ScheduleMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 *     WPP_SF_qq
 */

void __fastcall CMonitorManager::OnCaptureMonitorTerminated(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x2Fu,
      (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
      Context,
      *((_QWORD *)Context + 25));
  }
  CMonitorManager::ScheduleMonitorRestartTimer(*((CMonitorManager **)Context + 24));
}
