/*
 * XREFs of ?DisableShowRecommendedContent@@YAXPEAUHWND__@@@Z @ 0x1805D5968
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DisableShowRecommendedContent(HWND hDlg)
{
  UINT v2; // ebx
  HWND DlgItem; // rax

  v2 = IsDlgButtonChecked(hDlg, 30089);
  DlgItem = GetDlgItem(hDlg, 30096);
  EnableWindow(DlgItem, v2);
  if ( !v2 )
    CheckDlgButton(hDlg, 30096, 0);
}
