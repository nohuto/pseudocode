/*
 * XREFs of SHGetPropertyStoreFromIDList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

HRESULT __stdcall SHGetPropertyStoreFromIDList(
        LPCITEMIDLIST pidl,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v7; // ebx
  void *ppva; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v7 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppva);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *const, void **))(*(_QWORD *)ppva + 64LL))(
           ppva,
           (unsigned int)flags,
           riid,
           ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v7;
}
