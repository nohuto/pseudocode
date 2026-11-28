/*
 * XREFs of ?GetMiscStatus@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAK@Z @ 0x1805EEE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetMiscStatus(__int64 a1, DWORD a2, DWORD *a3)
{
  return OleRegGetMiscStatus(&CLSID_ShellFolderViewOC, a2, a3);
}
