/*
 * XREFs of ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140087BF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off1_Execute(CGlobalStore ***a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  return PseudoLogging_Off(a1[1]);
}
