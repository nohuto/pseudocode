/*
 * XREFs of GetSortNodeFromToken @ 0x18004A450
 * Callers:
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortNodeFromToken(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax
  int v4; // ecx

  v1 = 0LL;
  if ( a1 == 0x4000 )
    return GetOrdinalSort(0x4000LL, 0LL);
  if ( a1 == 16385 )
    return GetInvariantSort(16385LL, 0LL);
  if ( (int)a1 == a1 )
  {
    v2 = a1 & 0x7FFF;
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
  return v1;
}
