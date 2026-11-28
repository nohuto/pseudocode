/*
 * XREFs of ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x180531AC0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180532820 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::BrowseItem(CDesktopBrowser *this, IUnknown *a2, __int16 a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = -2147024809;
    if ( (a3 & 0xE001) == 0 )
      v4 = OpenFolder((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
