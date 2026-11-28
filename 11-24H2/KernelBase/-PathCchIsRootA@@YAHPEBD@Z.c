/*
 * XREFs of ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C48
 * Callers:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180036F90 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037E9C (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     PathIsRootA @ 0x180139820 (PathIsRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x180039720 (CharNextA.c)
 */

__int64 __fastcall PathCchIsRootA(BYTE *a1)
{
  BYTE v2; // cl
  LPSTR v4; // rax
  int v5; // ebx

  if ( !a1 )
    return 0LL;
  v2 = *a1;
  if ( !v2 )
    return 0LL;
  if ( IsDBCSLeadByte(v2) || !isalpha(*a1) || a1[1] != 58 || a1[2] != 92 || a1[3] )
  {
    if ( *a1 != 92 )
      return 0LL;
    if ( a1[1] )
    {
      if ( a1[1] != 92 || a1[2] == 63 )
        return 0LL;
      v4 = (LPSTR)(a1 + 2);
      v5 = 0;
      while ( *v4 )
      {
        if ( *v4 == 92 && (++v5 > 1 || !v4[1]) )
          return 0LL;
        v4 = CharNextA(v4);
      }
    }
  }
  return 1LL;
}
