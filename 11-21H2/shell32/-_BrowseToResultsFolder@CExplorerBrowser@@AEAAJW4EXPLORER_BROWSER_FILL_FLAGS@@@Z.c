/*
 * XREFs of ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802DFDCC
 * Callers:
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802D9BC0 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802D8EA0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToResultsFolder(CExplorerBrowser *this, unsigned int a2)
{
  int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHParseDisplayName(L"::{418c8b64-5463-461d-88e0-75e2afa3c6fa},", 0LL, (LPITEMIDLIST *)&pv, 0, 0LL);
  if ( v4 >= 0 )
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)pv;
    *((_DWORD *)this + 163) = 1;
    v4 = CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this + 16), v5, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
