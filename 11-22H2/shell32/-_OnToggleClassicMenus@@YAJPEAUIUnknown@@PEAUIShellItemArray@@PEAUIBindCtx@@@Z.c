/*
 * XREFs of ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180314230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x180311574 (-_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall _OnToggleClassicMenus(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  BOOL pvData; // [rsp+44h] [rbp-14h] BYREF

  _GetClassicMenusState(a1, &v5);
  pvData = v5 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &pvData,
         4u) )
  {
    return 2147500037LL;
  }
  else
  {
    return IUnknown_QueryServiceExec(a1, &IID_IExplorerToolbar, &unk_1807714A8, 15LL, 1, 0LL, 0LL);
  }
}
