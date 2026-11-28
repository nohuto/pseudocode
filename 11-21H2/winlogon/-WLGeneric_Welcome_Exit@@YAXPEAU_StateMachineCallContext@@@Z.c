/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140009D80 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Welcome_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Stop);
}
