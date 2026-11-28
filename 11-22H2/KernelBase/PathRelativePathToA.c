/*
 * XREFs of PathRelativePathToA @ 0x18014E0F0
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixA @ 0x180058D20 (PathCommonPrefixA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     PathRemoveFileSpecA @ 0x1800FCF00 (PathRemoveFileSpecA.c)
 *     sub_18014D520 @ 0x18014D520 (sub_18014D520.c)
 *     PathFindNextComponentA @ 0x18014DD50 (PathFindNextComponentA.c)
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
    sub_18005C650(pszPatha, 260LL, (__int64)pszFrom);
  if ( pszTo )
    sub_18005C650(pszFile2, 260LL, (__int64)pszTo);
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
              v11 = sub_18014D520(pszPath, 260LL, (__int64)v13);
              if ( !*NextComponentA )
                goto LABEL_22;
            }
          }
          else
          {
            v11 = sub_18005C650(pszPath, 260LL, (__int64)".");
LABEL_22:
            if ( v11 >= 0 )
            {
              v14 = pszTo[v10];
              if ( !v14 )
                return 1;
              if ( v14 != 92 )
                LODWORD(v10) = v10 - 1;
              if ( (int)sub_18014D520(pszPath, 260LL, (__int64)&pszTo[(unsigned int)v10]) >= 0 )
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
