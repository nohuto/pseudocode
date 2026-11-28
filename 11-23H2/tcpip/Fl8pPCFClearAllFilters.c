/*
 * XREFs of Fl8pPCFClearAllFilters @ 0x1C01BAC50
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01BAD54 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     FlpPCFClearFilter @ 0x1C01BCFC0 (FlpPCFClearFilter.c)
 */

__int64 __fastcall Fl8pPCFClearAllFilters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD *v4; // rbx
  __int64 v6; // rsi

  result = *(unsigned __int16 *)(a1 + 878);
  v4 = *(_DWORD **)(a1 + 880);
  if ( (_WORD)result )
  {
    v6 = *(unsigned __int16 *)(a1 + 878);
    do
    {
      if ( *v4 )
      {
        LOBYTE(a3) = 1;
        result = FlpPCFClearFilter(a1, v4, a3);
      }
      v4 += 4;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
