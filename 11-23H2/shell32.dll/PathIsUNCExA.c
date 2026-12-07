/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z
 *     ?PathCchIsRootA@@YAHPEBD@Z
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z
 *     SHGetPathFromIDListA
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( *a1 == 92 && a1[1] == 92 && a1[2] != 63 )
  {
    result = 1LL;
    if ( a2 )
    {
      *a2 = a1 + 2;
    }
  }
  return result;
}
