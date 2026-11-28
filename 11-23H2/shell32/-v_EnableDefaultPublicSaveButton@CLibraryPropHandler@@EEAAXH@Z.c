/*
 * XREFs of ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x18062CDF0
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18062ADF0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062B6F8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableDefaultPublicSaveButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34664);
  EnableWindow(DlgItem, a2);
}
