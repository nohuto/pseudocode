/*
 * XREFs of ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1804BD6A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804BD490 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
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
