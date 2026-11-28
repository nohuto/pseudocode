/*
 * XREFs of PathRemoveBackslashW @ 0x1800061C0
 * Callers:
 *     <none>
 * Callees:
 *     CharPrevW @ 0x180006260 (CharPrevW.c)
 *     PathCchIsRoot @ 0x180006710 (PathCchIsRoot.c)
 */

LPWSTR __stdcall PathRemoveBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  WCHAR *v3; // rdx
  unsigned __int64 v4; // rdi
  int v5; // esi

  result = 0LL;
  if ( pszPath )
  {
    v3 = pszPath;
    v4 = -1LL;
    do
      ++v4;
    while ( pszPath[v4] );
    if ( v4 < 0x8000 )
    {
      v5 = 1;
      if ( v4 )
      {
        if ( pszPath[v4 - 1] == 92 )
        {
          --v4;
          if ( !PathCchIsRoot(pszPath) )
          {
            pszPath[v4] = 0;
            v5 = 0;
          }
        }
        v3 = &pszPath[v4];
      }
      result = v3;
      if ( v3 > pszPath && v5 == 1 && !*v3 )
        return CharPrevW(pszPath, v3);
    }
  }
  return result;
}
