/*
 * XREFs of ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1802D8E10
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802D8EA0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseItem(CExplorerBrowser *this, IUnknown *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = CExplorerBrowser::BrowseObject(
           (CExplorerBrowser *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
