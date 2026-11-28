/*
 * XREFs of PathRemoveBlanksA @ 0x18010EF90
 * Callers:
 *     PathParseIconLocationA @ 0x180139360 (PathParseIconLocationA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 */

void __stdcall PathRemoveBlanksA(LPSTR pszPath)
{
  char *v1; // rbx
  LPSTR v2; // rdi
  char v3; // cl
  const CHAR *v4; // rdi
  const CHAR *v5; // rax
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
        v6 = lstrlenA(pszPath);
        StringCchCopyA(v1, v6 + 1, v2);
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
        v4 = v5;
        v1 = CharNextA(v1);
        v3 = *v1;
      }
      while ( *v1 );
      if ( *v4 )
        *CharNextA(v4) = 0;
    }
  }
}
