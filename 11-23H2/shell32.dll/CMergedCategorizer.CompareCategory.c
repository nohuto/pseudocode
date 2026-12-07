/*
 * XREFs of ?CompareCategory@CMergedCategorizer@@UEAAJW4CATSORT_FLAGS@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedCategorizer::CompareCategory(
        CMergedCategorizer *this,
        enum CATSORT_FLAGS a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a4 == a3 )
  {
    return 0LL;
  }
  else
  {
    return a4 < a3 ? 0xFFFF : 1;
  }
}
