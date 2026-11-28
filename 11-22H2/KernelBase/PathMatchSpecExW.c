/*
 * XREFs of PathMatchSpecExW @ 0x1800FC8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058A60 @ 0x180058A60 (sub_180058A60.c)
 *     sub_180058B0C @ 0x180058B0C (sub_180058B0C.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int v3; // eax

  if ( (dwFlags & 1) != 0 )
    v3 = sub_180058A60((__int64)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    v3 = sub_180058B0C((__int16 *)pszFile, (unsigned __int16 *)pszSpec, (unsigned __int8)dwFlags);
  return v3 == 0;
}
