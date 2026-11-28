/*
 * XREFs of ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140091350
 * Callers:
 *     <none>
 * Callees:
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140007B1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140091488 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 */

__int64 __fastcall WLGeneric_PowerTransition_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  void *v3; // rdx
  __int64 v4; // r8
  char v5; // r9

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  WlDisplayPowerMessageStatus(
    (struct _WLSM_GLOBAL_CONTEXT *)v2,
    *((enum POWER_ACTION *)a1 + 12),
    *((enum _SYSTEM_POWER_STATE *)a1 + 13),
    0);
  if ( !CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) )
    WinStationDisconnectWrapper((CGlobalStore **)v2, v3, v4, v5);
  return WlStateMachineSetSignal(0LL, 0LL);
}
