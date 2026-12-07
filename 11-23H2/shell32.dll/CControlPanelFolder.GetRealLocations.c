/*
 * XREFs of ?GetRealLocations@CControlPanelFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CControlPanelFolder::GetRealLocations(CControlPanelFolder *this, struct IShellItemArray **a2)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( *((_DWORD *)this + 10) )
  {
    v3 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, (__int64)&ppidl, (__int64)a2);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
