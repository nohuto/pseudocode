/*
 * XREFs of ?CompareCategory@CStorageSystemTypeCategorizer@@UEAAJW4CATSORT_FLAGS@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageSystemTypeCategorizer::CompareCategory(
        CStorageSystemTypeCategorizer *this,
        enum CATSORT_FLAGS a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a3 == a4 )
  {
    return 0LL;
  }
  else
  {
    return a3 < a4 ? 0xFFFF : 1;
  }
}
