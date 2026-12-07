/*
 * XREFs of DoEnvironmentSubstA
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyA
 */

DWORD __stdcall DoEnvironmentSubstA(LPSTR pszSrc, UINT cchSrc)
{
  BOOL v4; // esi
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  unsigned __int16 v8; // bp

  v4 = 0;
  v5 = (char *)LocalAlloc(0x40u, cchSrc);
  v6 = v5;
  if ( !v5 )
  {
    return (unsigned __int16)cchSrc;
  }
  v7 = SHExpandEnvironmentStringsA((__int64)pszSrc, (__int64)v5, cchSrc);
  v8 = v7;
  if ( v7 )
  {
    v4 = StringCchCopyA(pszSrc, cchSrc, v6) >= 0;
  }
  LocalFree(v6);
  if ( v4 )
  {
    return v8 | 0x10000;
  }
  else
  {
    return (unsigned __int16)cchSrc;
  }
}
