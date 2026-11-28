/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14009EF40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Logon_Credz_Return_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  LogonReturn(a1[1]);
}
