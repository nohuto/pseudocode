/*
 * XREFs of ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FC74
 * Callers:
 *     SHFindFiles @ 0x1802A57B0 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x1802A61B0 (SHLaunchSearch.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _ItemWantsFindComputer(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 && SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, GUID *))(*(_QWORD *)ppv + 112LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           &rguid1) >= 0
      && (IsEqualGUID(&rguid1, &CLSID_NetworkPlaces)
       || IsEqualGUID(&rguid1, &CLSID_NetworkRoot)
       || IsEqualGUID(&rguid1, &CLSID_NetworkDomain)) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
