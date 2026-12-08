/*
 * XREFs of ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WluiReleaseContext
 *     WluiReleaseUI
 *     WPP_SF_
 */

void __fastcall WLGeneric_PostChangeActions_Enter(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rbx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*v1);
  WlAccessibilitySwitchDesktop((__int64)v1, 2u, 0, 0);
  WluiReleaseUI();
  WlStateMachineSetSignal(0, 0LL);
}
