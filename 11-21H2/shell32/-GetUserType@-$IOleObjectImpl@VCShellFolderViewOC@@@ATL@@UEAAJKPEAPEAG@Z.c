/*
 * XREFs of ?GetUserType@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAPEAG@Z @ 0x18054EC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetUserType(__int64 a1, DWORD a2, LPOLESTR *a3)
{
  return OleRegGetUserType(&CLSID_ShellFolderViewOC, a2, a3);
}
