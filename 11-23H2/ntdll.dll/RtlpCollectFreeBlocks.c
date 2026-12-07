/*
 * XREFs of RtlpCollectFreeBlocks
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFlushHeap
 * Callees:
 *     RtlpAnalyzeHeapFailure
 *     RtlpDecommitBlock
 */

char __fastcall RtlpCollectFreeBlocks(__int64 a1)
{
  __int64 v1; // rbp
  __int64 i; // rsi
  int v4; // eax

  v1 = a1 + 336;
  for ( i = *(_QWORD *)(a1 + 344); i != v1; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(i - 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(i - 5) != (*(_BYTE *)(i - 8) ^ (unsigned __int8)(*(_BYTE *)(i - 7) ^ *(_BYTE *)(i - 6))) )
      {
        RtlpAnalyzeHeapFailure(a1, i - 16);
      }
    }
    LOBYTE(v4) = 0;
    if ( *(_WORD *)(i - 8) <= 0x100u )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(i - 5) = *(_BYTE *)(i - 8) ^ *(_BYTE *)(i - 7) ^ *(_BYTE *)(i - 6);
        v4 = *(_DWORD *)(a1 + 136);
        *(_DWORD *)(i - 8) ^= v4;
      }
      return v4;
    }
    if ( (*(_BYTE *)(i - 6) & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(i - 5) = *(_BYTE *)(i - 8) ^ *(_BYTE *)(i - 7) ^ *(_BYTE *)(i - 6);
        v4 = *(_DWORD *)(a1 + 136);
        *(_DWORD *)(i - 8) ^= v4;
      }
    }
    else
    {
      LOBYTE(v4) = RtlpDecommitBlock(a1, i - 16);
    }
  }
  return v4;
}
