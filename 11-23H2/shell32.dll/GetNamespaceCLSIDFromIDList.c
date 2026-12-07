/*
 * XREFs of GetNamespaceCLSIDFromIDList
 * Callers:
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     IsIDListFolderShortcut
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

__int64 __fastcall GetNamespaceCLSIDFromIDList(const ITEMIDLIST *a1, GUID *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = GUID_NULL;
  v3 = SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, GUID *))(*(_QWORD *)ppv + 112LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
