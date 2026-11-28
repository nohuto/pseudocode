/*
 * XREFs of ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140088D50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009FCFC (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off2_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, (__int64)&WPP_454aaebdb14e3c5188ee40ed90979140_Traceguids);
  }
  CleanupLogon(v1);
  return PseudoLogging_Off((CGlobalStore **)v1);
}
