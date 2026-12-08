/*
 * XREFs of ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off2_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  CleanupLogon(v1);
  return PseudoLogging_Off((CGlobalStore **)v1);
}
