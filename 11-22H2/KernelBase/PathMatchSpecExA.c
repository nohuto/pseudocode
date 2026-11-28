/*
 * XREFs of PathMatchSpecExA @ 0x18014D8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCB02 @ 0x1800FCB02 (sub_1800FCB02.c)
 *     sub_1800FCC7C @ 0x1800FCC7C (sub_1800FCC7C.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int v3; // eax

  if ( (dwFlags & 1) != 0 )
    v3 = sub_1800FCC7C((CHAR *)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    v3 = sub_1800FCB02((CHAR *)pszFile, (BYTE *)pszSpec, (unsigned __int8)dwFlags);
  return v3 == 0;
}
