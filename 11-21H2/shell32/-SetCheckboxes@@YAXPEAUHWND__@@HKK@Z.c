/*
 * XREFs of ?SetCheckboxes@@YAXPEAUHWND__@@HKK@Z @ 0x1803E6C54
 * Callers:
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E7248 (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetCheckboxes(HWND a1, int a2, int a3, UINT a4)
{
  if ( a3 == 2 )
    SendDlgItemMessageW(a1, a2, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(a1, a2, a4);
}
