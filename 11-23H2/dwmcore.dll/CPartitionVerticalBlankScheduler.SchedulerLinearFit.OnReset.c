/*
 * XREFs of ?OnReset@SchedulerLinearFit@CPartitionVerticalBlankScheduler@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CPartitionVerticalBlankScheduler::SchedulerLinearFit::OnReset(
        CPartitionVerticalBlankScheduler::SchedulerLinearFit *this,
        __int64 a2,
        __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VSYNC_QPC_SMOOTHING_RESET,
      a3,
      1u,
      &v3);
  }
}
