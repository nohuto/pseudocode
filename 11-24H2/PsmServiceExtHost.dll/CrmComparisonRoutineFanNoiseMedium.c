/*
 * XREFs of CrmComparisonRoutineFanNoiseMedium
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmComparisonRoutineFanNoiseMedium(__int64 a1, _DWORD *a2)
{
  if ( *a2 > 3u )
  {
    return 0LL;
  }
  if ( *a2 == 3 )
  {
    return a2[1] < 0x2Du;
  }
  return 2LL;
}
