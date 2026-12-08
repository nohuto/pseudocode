/*
 * XREFs of ?WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     WluiReleaseUI
 *     WPP_SF_
 */

void __fastcall WLGeneric_Logged_On_Resume_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
  }
  WlAccessibilitySwitchDesktop(v1, 2u, 0x3E8u, 0);
  WluiReleaseUI();
}
