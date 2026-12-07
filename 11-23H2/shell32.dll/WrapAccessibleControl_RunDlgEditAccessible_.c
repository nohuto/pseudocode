/*
 * XREFs of WrapAccessibleControl_RunDlgEditAccessible_
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     SetWindowSubclass
 */

__int64 __fastcall WrapAccessibleControl_RunDlgEditAccessible_(HWND a1, DWORD_PTR a2)
{
  return !SetWindowSubclass(a1, (SUBCLASSPROC)AccessibleSubWndProc_RunDlgEditAccessible_, 0LL, a2) ? 0x80004005 : 0;
}
