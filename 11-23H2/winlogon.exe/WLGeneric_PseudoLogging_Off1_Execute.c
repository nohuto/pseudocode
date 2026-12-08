/*
 * XREFs of ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off1_Execute(CGlobalStore ***a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  return PseudoLogging_Off(a1[1]);
}
