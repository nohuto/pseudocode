/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x18011315C
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180112808 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180112DCC (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180112FB8 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     PathIsUNCA @ 0x1801135E0 (PathIsUNCA.c)
 *     PathIsUNCServerA @ 0x180113600 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x180113660 (PathIsUNCServerShareA.c)
 *     PathAppendA @ 0x180113B80 (PathAppendA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax
  const char *v3; // rcx

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 )
  {
    v3 = a1 + 2;
    if ( *v3 != 63 )
    {
      result = 1LL;
      if ( a2 )
        *a2 = v3;
    }
  }
  return result;
}
