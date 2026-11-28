/*
 * XREFs of ??$reverse@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXQEAUEnrichedAggregateReport@details@tip2@@0@Z @ 0x180171FD8
 * Callers:
 *     ??$rotate@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@00@Z @ 0x180172028 (--$rotate@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::reverse<tip2::details::EnrichedAggregateReport *>(__int128 *a1, __int128 *a2)
{
  __int128 *i; // r8
  __int128 v3; // xmm2
  int v4; // ecx
  __int128 v5; // xmm3
  __int64 result; // rax

  for ( i = a1; i != a2; *((_DWORD *)a2 + 8) = v4 )
  {
    a2 = (__int128 *)((char *)a2 - 36);
    if ( i == a2 )
      break;
    v3 = *i;
    v4 = *((_DWORD *)i + 8);
    v5 = i[1];
    *i = *a2;
    i[1] = a2[1];
    result = *((unsigned int *)a2 + 8);
    *((_DWORD *)i + 8) = result;
    i = (__int128 *)((char *)i + 36);
    *a2 = v3;
    a2[1] = v5;
  }
  return result;
}
