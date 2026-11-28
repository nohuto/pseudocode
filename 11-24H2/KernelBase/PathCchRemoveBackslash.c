/*
 * XREFs of PathCchRemoveBackslash @ 0x1800065C0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 */

HRESULT __stdcall PathCchRemoveBackslash(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rbx
  HRESULT v4; // edi

  v2 = -1LL;
  do
    ++v2;
  while ( pszPath[v2] );
  if ( v2 >= cchPath )
    return -2147024809;
  v4 = 1;
  if ( v2 && pszPath[v2 - 1] == 92 && !PathCchIsRoot(pszPath) )
  {
    pszPath[v2 - 1] = 0;
    return 0;
  }
  return v4;
}
