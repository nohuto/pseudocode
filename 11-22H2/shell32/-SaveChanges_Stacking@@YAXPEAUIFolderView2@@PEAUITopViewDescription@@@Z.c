/*
 * XREFs of ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039E9A8
 * Callers:
 *     SaveTopViewSettings @ 0x1803A0370 (SaveTopViewSettings.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800BB550 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SaveChanges_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v4; // [rsp+28h] [rbp-30h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v4);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 160LL))(a2, &v4);
}
