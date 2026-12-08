/*
 * XREFs of ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_InitiateForceLogoff_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  AsyncLogoff((PVOID)0x14);
}
