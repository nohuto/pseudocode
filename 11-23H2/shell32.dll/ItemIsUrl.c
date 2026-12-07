/*
 * XREFs of ?ItemIsUrl@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ItemIsUrl(struct IShellItem *a1)
{
  unsigned int IsURLW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsURLW = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147647488LL,
         &pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsURLW;
}
