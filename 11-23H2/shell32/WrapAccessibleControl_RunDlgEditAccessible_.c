/*
 * XREFs of WrapAccessibleControl_RunDlgEditAccessible_ @ 0x180112A7C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031ADA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800C9F08 (SetWindowSubclass.c)
 */

__int64 __fastcall WrapAccessibleControl_RunDlgEditAccessible_(HWND a1, DWORD_PTR a2)
{
  return !SetWindowSubclass(a1, (SUBCLASSPROC)AccessibleSubWndProc_RunDlgEditAccessible_, 0LL, a2) ? 0x80004005 : 0;
}
