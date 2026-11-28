/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001A1F4
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140019F84 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14001A268 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E010 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077900 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x14001B35C (WaitForAndDeleteTimer.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  if ( *((_QWORD *)this + 34) )
    WaitForAndDeleteTimer();
  if ( *((_QWORD *)this + 35) )
    WaitForAndDeleteTimer();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
}
