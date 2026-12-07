/*
 * XREFs of QueryCancelAutoPlayMsg
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z
 * Callees:
 *     IsDesktopExplorerProcess
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_18082A820 )
  {
    dword_18082A820 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
    {
      ChangeWindowMessageFilterEx(hwnd, dword_18082A820, 1u, 0LL);
    }
  }
  return dword_18082A820;
}
