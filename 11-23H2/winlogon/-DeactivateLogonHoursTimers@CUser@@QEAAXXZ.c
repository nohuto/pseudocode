/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BADC
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14002B7C8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14002B868 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086390 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F540 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x14002B730 (WaitForAndDeleteTimer.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(PTP_TIMER *this)
{
  PTP_TIMER *v2; // rcx

  v2 = this + 34;
  if ( *v2 )
    WaitForAndDeleteTimer(v2);
  if ( this[35] )
    WaitForAndDeleteTimer(this + 35);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
}
