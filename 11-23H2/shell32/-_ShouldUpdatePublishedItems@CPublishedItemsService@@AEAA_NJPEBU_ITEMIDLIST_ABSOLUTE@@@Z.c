/*
 * XREFs of ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A4E5C
 * Callers:
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x1804A4DA4 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18032D45C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

char __fastcall CPublishedItemsService::_ShouldUpdatePublishedItems(
        CPublishedItemsService *this,
        int a2,
        const ITEMIDLIST *a3)
{
  char v3; // di
  bool v6; // si
  const WCHAR *ExtensionW; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( (a2 & 0x2101F) == 0 )
    return v3;
  v6 = 1;
  if ( a2 == 4096 )
    return 1;
  if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v16) >= 0 )
  {
    if ( (int)GetIdentityItemName(v16, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = CompareStringOrdinal(ExtensionW, -1, L".library-ms", -1, 1) == 2;
      CoTaskMemFree((LPVOID)pszPath);
    }
    ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    if ( !v6 )
      return v3;
  }
  v8 = a2 - 1;
  if ( !v8 )
    return 1;
  v9 = v8 - 1;
  if ( !v9 )
    return *((_BYTE *)this + 44);
  v10 = v9 - 2;
  if ( !v10 )
    return 1;
  v11 = v10 - 4;
  if ( !v11 )
    return *((_BYTE *)this + 44);
  v12 = v11 - 8;
  if ( !v12 )
    return 1;
  v13 = v12 - 4080;
  if ( !v13 || v13 == 126976 )
    return 1;
  return v3;
}
