/*
 * XREFs of EnableOKButtonFromID @ 0x18059B6EC
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802C0E04 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C1680 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x1805C4A80 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     EnableOKButtonFromString @ 0x18059B75C (EnableOKButtonFromString.c)
 */

__int64 __fastcall EnableOKButtonFromID(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return EnableOKButtonFromString(hWnd, String);
}
