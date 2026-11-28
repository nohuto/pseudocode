/*
 * XREFs of StrPBrkA @ 0x180132620
 * Callers:
 *     PathSearchAndQualifyA @ 0x18014E3B0 (PathSearchAndQualifyA.c)
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 */

PSTR __stdcall StrPBrkA(PCSTR psz, PCSTR pszSet)
{
  CHAR *v3; // rbx
  CHAR v4; // al
  const CHAR *v5; // rcx

  v3 = (CHAR *)psz;
  if ( psz && pszSet && *psz )
  {
    while ( 2 )
    {
      v4 = *pszSet;
      v5 = pszSet;
      while ( v4 )
      {
        if ( *v3 == v4 )
          return v3;
        v5 = CharNextA(v5);
        v4 = *v5;
      }
      v3 = CharNextA(v3);
      if ( *v3 )
        continue;
      break;
    }
  }
  return 0LL;
}
