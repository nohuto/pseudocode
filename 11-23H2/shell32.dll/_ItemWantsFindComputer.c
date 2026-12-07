/*
 * XREFs of ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     SHFindFiles
 *     SHLaunchSearch
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHCreateItemFromIDList
 */

__int64 __fastcall _ItemWantsFindComputer(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 && SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppv + 112LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           v4) >= 0
      && (IsEqualGUID(v4, &CLSID_NetworkPlaces)
       || IsEqualGUID(v4, &CLSID_NetworkRoot)
       || IsEqualGUID(v4, &CLSID_NetworkDomain)) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
