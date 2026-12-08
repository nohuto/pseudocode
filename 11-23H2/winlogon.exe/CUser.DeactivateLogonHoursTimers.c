/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WaitForAndDeleteTimer
 *     WPP_SF_
 */

void __fastcall CUser::DeactivateLogonHoursTimers(PTP_TIMER *this)
{
  PTP_TIMER *v2; // rcx

  v2 = this + 34;
  if ( *v2 )
  {
    WaitForAndDeleteTimer(v2);
  }
  if ( this[35] )
  {
    WaitForAndDeleteTimer(this + 35);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x66u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
}
