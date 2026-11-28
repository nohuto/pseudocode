/*
 * XREFs of SHGetPathFromIDListW @ 0x18008B140
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     StringCopyWorkerW_0 @ 0x18008C6C0 (StringCopyWorkerW_0.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL v3; // edi
  HRESULT v4; // esi
  size_t *v5; // r8
  size_t v7; // [rsp+20h] [rbp-28h]

  v3 = 0;
  *pszPath = 0;
  if ( pidl )
  {
    v4 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl);
    if ( v4 >= 0 )
      v4 = StringCopyWorkerW_0(pszPath, 0x104uLL, v5, 0LL, v7);
    return v4 >= 0;
  }
  return v3;
}
