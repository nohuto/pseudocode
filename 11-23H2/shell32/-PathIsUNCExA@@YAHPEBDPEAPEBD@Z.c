/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x18029BFBC
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18029B5C4 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x18029BB7C (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x18029BC30 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     SHGetPathFromIDListA @ 0x1802A5850 (SHGetPathFromIDListA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 && a1[2] != 63 )
  {
    result = 1LL;
    if ( a2 )
      *a2 = a1 + 2;
  }
  return result;
}
