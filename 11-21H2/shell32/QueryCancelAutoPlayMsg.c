/*
 * XREFs of QueryCancelAutoPlayMsg @ 0x18026206C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045FFD0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x1804C04D4 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CDFE0 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_18075AB60 )
  {
    dword_18075AB60 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_18075AB60, 1u, 0LL);
  }
  return dword_18075AB60;
}
