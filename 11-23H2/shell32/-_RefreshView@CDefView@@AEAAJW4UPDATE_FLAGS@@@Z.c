/*
 * XREFs of ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB7F4
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A2338 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADBA8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADEE0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?Refresh@CDefView@@UEAAJXZ @ 0x1803738E0 (-Refresh@CDefView@@UEAAJXZ.c)
 *     ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x180374D50 (-SetMaxItemCount@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B9910 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall CDefView::_RefreshView(__int64 a1, int a2, __int64 a3)
{
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(12448, 0, a3, 2, 0LL, (struct IUnknown *)a1, v6);
  if ( (*(_DWORD *)(a1 + 864) & 0x8000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 696), 1uLL);
    *(_DWORD *)(a1 + 864) &= ~0x8000u;
  }
  return CDefView::_ReloadView(a1, a2 | 0x17u);
}
