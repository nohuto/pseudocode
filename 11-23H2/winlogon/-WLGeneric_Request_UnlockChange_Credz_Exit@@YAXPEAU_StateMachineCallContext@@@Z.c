/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007E990
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_UnlockChange_Credz_Exit(void **a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
