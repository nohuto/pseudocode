/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006EBA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Unlock_Credz_Return_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  UnlockReturn(*((_QWORD *)a1 + 1));
}
