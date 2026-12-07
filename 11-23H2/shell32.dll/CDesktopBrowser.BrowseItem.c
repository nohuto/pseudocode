/*
 * XREFs of ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CDesktopBrowser::BrowseItem(CDesktopBrowser *this, IUnknown *a2, __int16 a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  struct IBindCtx *v6; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = -2147024809;
    if ( (a3 & 0xE001) == 0 )
    {
      v5 = OpenFolder(ppidl, v4, v6);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
