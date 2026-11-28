/*
 * XREFs of wcschr_safe @ 0x180191D44
 * Callers:
 *     ParseAutoSparseEAData @ 0x1801916B4 (ParseAutoSparseEAData.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall wcschr_safe(_WORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax

  if ( !a1 || !a3 )
    return 0LL;
  v3 = 0LL;
  while ( *a1 != 32 )
  {
    if ( *a1 )
    {
      ++v3;
      ++a1;
      if ( v3 < a3 )
        continue;
    }
    return 0LL;
  }
  return a1;
}
