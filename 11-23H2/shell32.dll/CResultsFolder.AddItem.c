/*
 * XREFs of ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CResultsFolder::AddItem(CResultsFolder *this, IUnknown *punk)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CResultsFolder::AddIDList(this, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
