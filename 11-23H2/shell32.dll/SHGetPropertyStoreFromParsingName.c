/*
 * XREFs of SHGetPropertyStoreFromParsingName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
 */

HRESULT __stdcall SHGetPropertyStoreFromParsingName(
        PCWSTR pszPath,
        IBindCtx *pbc,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v7; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v7 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *const, void **))(*(_QWORD *)v9 + 64LL))(
           v9,
           (unsigned int)flags,
           riid,
           ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
