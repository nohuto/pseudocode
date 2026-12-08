/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     LogonReturn
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_Logon_Credz_Return_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  LogonReturn(a1[1]);
}
