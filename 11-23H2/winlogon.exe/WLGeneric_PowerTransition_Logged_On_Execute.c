/*
 * XREFs of ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_PowerTransition_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  enum POWER_ACTION v2; // edi
  enum _SYSTEM_POWER_STATE v3; // esi
  void *v4; // rdx
  __int64 v5; // r8
  char v6; // r9

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
  }
  WlDisplayPowerMessageStatus((HANDLE **)v1, v2, v3, 0);
  WlAccessibilitySwitchDesktop(v1, 0, 0, 0);
  if ( !CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
  {
    WinStationDisconnectWrapper((CGlobalStore **)v1, v4, v5, v6);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 516LL) = 1;
  return WlStateMachineSetSignal(0, 0LL);
}
