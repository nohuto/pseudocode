/*
 * XREFs of PathIsRootA_0 @ 0x18014D130
 * Callers:
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     sub_18014D1D4 @ 0x18014D1D4 (sub_18014D1D4.c)
 *     PathIsRootA @ 0x18014DFA0 (PathIsRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 */

BOOL __stdcall PathIsRootA_0(LPCSTR pszPath)
{
  CHAR v2; // cl
  const CHAR *v3; // rax
  int v4; // ebx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2)
        && isalpha(*(unsigned __int8 *)pszPath)
        && pszPath[1] == 58
        && pszPath[2] == 92
        && !pszPath[3]
        || *pszPath == 92 && !pszPath[1] )
      {
        return 1;
      }
      if ( (unsigned int)sub_1800FCACA(pszPath, &lpsz) )
      {
        v3 = lpsz;
        v4 = 0;
        while ( *v3 )
        {
          if ( *v3 == 92 && (++v4 > 1 || !v3[1]) )
            return 0;
          v3 = CharNextA(v3);
        }
        return 1;
      }
    }
  }
  return 0;
}
