/*
 * XREFs of ?DisableShowRecommendedContent@@YAXPEAUHWND__@@@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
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
  {
    CheckDlgButton(hDlg, 30096, 0);
  }
}
