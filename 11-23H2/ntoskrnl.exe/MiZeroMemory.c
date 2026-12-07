/*
 * XREFs of MiZeroMemory
 * Callers:
 *     MiZeroEngineMemory
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     KeZeroPages
 *     memset
 */

void *__fastcall MiZeroMemory(__int64 a1, __m128i *a2, unsigned __int64 a3, int a4)
{
  if ( a4 == 1 )
  {
    return (void *)KeZeroPages(a2, a3);
  }
  else
  {
    return memset(a2, 0, a3);
  }
}
