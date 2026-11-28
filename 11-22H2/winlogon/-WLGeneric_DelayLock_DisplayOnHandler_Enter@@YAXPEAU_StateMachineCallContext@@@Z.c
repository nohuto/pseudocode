/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOnHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140084740
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOnHandler_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 203LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  if ( byte_1400E2486 )
  {
    byte_1400E2486 = 0;
    WlStateMachineSetSignal(0LL, 0LL);
  }
}
