/*
 * XREFs of ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076C20
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 */

void __fastcall WLGeneric_CAD_Return_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 247LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) )
  {
    WlAccessibilitySwitchDesktop(v2, 2u, 0, 0);
    WluiReleaseUI();
  }
  WlStateMachineSetSignal(0, 0LL);
}
