/*
 * XREFs of ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E562C
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18006689C (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800669A8 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Refresh@CDefView@@UEAAJXZ @ 0x18022F180 (-Refresh@CDefView@@UEAAJXZ.c)
 *     ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1802317D0 (-SetMaxItemCount@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall CDefView::_RefreshView(__int64 a1, int a2, __int64 a3)
{
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(12448, 0, a3, 2, 0LL, a1, v6);
  if ( (*(_DWORD *)(a1 + 808) & 0x8000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 640), 1uLL);
    *(_DWORD *)(a1 + 808) &= ~0x8000u;
  }
  return CDefView::_ReloadView(a1, a2 | 0x17u);
}
