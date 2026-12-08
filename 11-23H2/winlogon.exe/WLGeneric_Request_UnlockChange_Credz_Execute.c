/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Request_UnlockChange_Credz_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
  }
  return Request_Change_Credz(a1, 0);
}
