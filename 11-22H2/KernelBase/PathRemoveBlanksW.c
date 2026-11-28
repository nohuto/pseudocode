/*
 * XREFs of PathRemoveBlanksW @ 0x18005F9F0
 * Callers:
 *     PathParseIconLocationW @ 0x18005F8E0 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  LPWSTR v2; // rdi
  WCHAR v3; // dx
  LPWSTR v4; // rcx
  LPWSTR v5; // rax
  int v6; // eax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    if ( *pszPath == 32 )
    {
      do
        ++v2;
      while ( *v2 == 32 );
      if ( v2 != pszPath )
      {
        v6 = lstrlenW(pszPath);
        sub_180022D30(v1, v6 + 1, (__int64)v2);
      }
    }
    v3 = *v1;
    v4 = v1;
    if ( *v1 )
    {
      do
      {
        v5 = v1;
        if ( v3 == 32 )
          v5 = v4;
        ++v1;
        v4 = v5;
        v3 = *v1;
      }
      while ( *v1 );
      if ( *v5 )
        v5[1] = 0;
    }
  }
}
