/*
 * XREFs of PathRelativePathToA @ 0x1801469E0
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixA @ 0x180058C10 (PathCommonPrefixA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     PathRemoveFileSpecA @ 0x1800F5830 (PathRemoveFileSpecA.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x180145E10 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindNextComponentA @ 0x180146640 (PathFindNextComponentA.c)
 */

BOOL __stdcall PathRelativePathToA(LPSTR pszPath, LPCSTR pszFrom, DWORD dwAttrFrom, LPCSTR pszTo, DWORD dwAttrTo)
{
  char v6; // r11
  LPCSTR v7; // r10
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  const CHAR *NextComponentA; // rsi
  const char *v13; // r8
  CHAR v14; // al
  CHAR pszPatha[272]; // [rsp+20h] [rbp-248h] BYREF
  CHAR pszFile2[272]; // [rsp+130h] [rbp-138h] BYREF

  v6 = dwAttrFrom;
  v7 = pszFrom;
  if ( pszFrom )
    StringCchCopyA(pszPatha, 260LL, pszFrom);
  if ( pszTo )
    StringCchCopyA(pszFile2, 260LL, pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( v7 )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecA(pszPatha);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecA(pszFile2);
        v9 = PathCommonPrefixA(pszPatha, pszFile2, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          NextComponentA = &pszPatha[v10];
          if ( pszPatha[v10] && (*NextComponentA != 92 || (++NextComponentA, *NextComponentA)) )
          {
            while ( v11 >= 0 )
            {
              NextComponentA = PathFindNextComponentA(NextComponentA);
              v13 = "..\\";
              if ( !*NextComponentA )
                v13 = "..";
              v11 = StringCchCatA(pszPath, 260LL, v13);
              if ( !*NextComponentA )
                goto LABEL_22;
            }
          }
          else
          {
            v11 = StringCchCopyA(pszPath, 260LL, ".");
LABEL_22:
            if ( v11 >= 0 )
            {
              v14 = pszTo[v10];
              if ( !v14 )
                return 1;
              if ( v14 != 92 )
                LODWORD(v10) = v10 - 1;
              if ( (int)StringCchCatA(pszPath, 260LL, &pszTo[(unsigned int)v10]) >= 0 )
                return 1;
            }
          }
          *pszPath = 0;
        }
      }
    }
  }
  return 0;
}
