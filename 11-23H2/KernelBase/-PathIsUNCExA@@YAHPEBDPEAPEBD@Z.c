/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800F53FA
 * Callers:
 *     PathIsUNCA @ 0x1800F5810 (PathIsUNCA.c)
 *     PathAppendA @ 0x1800F5890 (PathAppendA.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180145A20 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180145C0C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathIsUNCServerA @ 0x180146110 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x180146170 (PathIsUNCServerShareA.c)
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
