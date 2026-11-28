/*
 * XREFs of ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802D9128
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802DD01C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1802DE5A4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1802DB7FC (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 */

void __fastcall ClearViewSettingsForTopView(
        struct ITopViewAwareItem *a1,
        const unsigned __int16 *a2,
        const struct TOPVIEWKEY *a3)
{
  unsigned int v4; // r8d
  const CHAR *v5; // rcx
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v9[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+260h] [rbp+160h] BYREF

  if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, const struct TOPVIEWKEY *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
         a1,
         a3,
         &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      if ( (int)GetTopViewSubKey((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, v9, v4, &v6) >= 0
        && (int)StringCchPrintfW(v10, 260LL, L"%s\\%s", a2, v9) >= 0 )
      {
        v5 = (const CHAR *)ppidl;
        if ( v6 )
          v5 = 0LL;
        SHClearViewStatePropertyBag(v5);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
