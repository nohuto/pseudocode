/*
 * XREFs of TxfTryToGrowTops @ 0x1C02870D4
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C0283650 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
 */

__int64 __fastcall TxfTryToGrowTops(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ecx

  if ( a1 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 184LL) + 356LL);
    if ( v5 >= 0x40000 )
      v6 = -(v5 >> 12) & ((v5 >> 12) + a3 - 1);
    else
      v6 = (a3 + 63) & 0xFFFFFFC0;
    TxfExtendTopsStream(a1, a2, v6 + *(_DWORD *)(a2 + 304));
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 0x341F2Au);
    return 3221225853LL;
  }
}
