/*
 * XREFs of PathRemoveBlanksA @ 0x180113820
 * Callers:
 *     PathParseIconLocationA @ 0x180113700 (PathParseIconLocationA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005B5D8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     CharNextA @ 0x180091840 (CharNextA.c)
 *     lstrlenA @ 0x1800919B0 (lstrlenA.c)
 */

void __stdcall PathRemoveBlanksA(LPSTR pszPath)
{
  char *v1; // rbx
  LPSTR v2; // rdi
  int v3; // eax
  char v4; // cl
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
        StringCchCopyA(v1, v3 + 1, v2);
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
