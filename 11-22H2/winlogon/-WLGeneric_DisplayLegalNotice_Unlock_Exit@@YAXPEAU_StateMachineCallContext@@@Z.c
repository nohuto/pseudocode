/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

void __fastcall WLGeneric_DisplayLegalNotice_Unlock_Exit(void **a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
