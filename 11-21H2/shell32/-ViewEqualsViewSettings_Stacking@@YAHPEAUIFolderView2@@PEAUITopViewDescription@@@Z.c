/*
 * XREFs of ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328A30
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180328624 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800B767C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEqualsViewSettings_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v7; // [rsp+28h] [rbp-38h] BYREF
  PROPERTYKEY v8; // [rsp+40h] [rbp-20h] BYREF

  memset(&v7, 0, sizeof(v7));
  v8 = PKEY_Null;
  v3 = 0;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v7);
    CoTaskMemFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, PROPERTYKEY *))(*(_QWORD *)a2 + 152LL))(a2, &v8);
  if ( v7.pid == v8.pid )
  {
    v4 = *(_QWORD *)&v7.fmtid.Data1 - *(_QWORD *)&v8.fmtid.Data1;
    if ( *(_QWORD *)&v7.fmtid.Data1 == *(_QWORD *)&v8.fmtid.Data1 )
      v4 = *(_QWORD *)v7.fmtid.Data4 - *(_QWORD *)v8.fmtid.Data4;
    if ( !v4 )
      return 1;
  }
  return v3;
}
