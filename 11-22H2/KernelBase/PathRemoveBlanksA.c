/*
 * XREFs of PathRemoveBlanksA @ 0x18014DA30
 * Callers:
 *     PathParseIconLocationA @ 0x18014D920 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 */

void __stdcall PathRemoveBlanksA(LPSTR pszPath)
{
  LPSTR v1; // rbx
  LPSTR v2; // rdi
  int v3; // eax
  CHAR v4; // cl
  const CHAR *v5; // rdi
  const CHAR *v6; // rax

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
        v3 = lstrlenA(pszPath);
        sub_18005C650(v1, v3 + 1, (__int64)v2);
      }
    }
    v4 = *v1;
    v5 = v1;
    if ( *v1 )
    {
      do
      {
        v6 = v1;
        if ( v4 == 32 )
          v6 = v5;
        v5 = v6;
        v1 = CharNextA(v1);
        v4 = *v1;
      }
      while ( *v1 );
      if ( *v5 )
        *CharNextA(v5) = 0;
    }
  }
}
