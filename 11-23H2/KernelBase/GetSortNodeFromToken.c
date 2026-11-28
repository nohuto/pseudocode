/*
 * XREFs of GetSortNodeFromToken @ 0x1800AC484
 * Callers:
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall GetSortNodeFromToken(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax
  int v4; // ecx

  v1 = 0LL;
  if ( a1 == 0x4000 )
    return (PVOID)GetOrdinalSort(0x4000LL, 0LL);
  if ( a1 == 16385 )
    return GetInvariantSort();
  if ( (int)a1 == a1 )
  {
    v2 = a1 & 0xFFF;
    v3 = (int)a1 >> 16;
    if ( (unsigned int)v2 < 0x80 && v3 >= 1 )
    {
      v4 = a1 & 0x8000;
      _mm_lfence();
      if ( v4 )
        v1 = g_pSortGuidHash[v2];
      else
        v1 = g_pSortHash[v2];
      while ( v1 && v3 > 1 )
      {
        --v3;
        if ( v4 )
          v1 = *(_QWORD *)(v1 + 192);
        else
          v1 = *(_QWORD *)(v1 + 8);
      }
    }
  }
  return (PVOID)v1;
}
