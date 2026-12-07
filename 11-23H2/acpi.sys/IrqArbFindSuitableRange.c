/*
 * XREFs of IrqArbFindSuitableRange
 * Callers:
 *     <none>
 * Callees:
 *     ArbFindSuitableRange
 *     IrqArbpFindSuitableRangeIsa
 *     IrqArbpFindSuitableRangeMsi
 *     IrqArbpFindSuitableRangePci
 *     PcisuppIsPciDevice
 */

char __fastcall IrqArbFindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  bool v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  if ( ArbFindSuitableRange(a1, a2) )
  {
    if ( (unsigned __int64)(*(_QWORD *)a2 - 4293918720LL) <= 0xFFFFE )
    {
      return IrqArbpFindSuitableRangeMsi(a1, (_DWORD *)a2);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x20) != 0 )
    {
      return IrqArbpFindSuitableRangeIsa(a1, a2);
    }
    if ( (int)PcisuppIsPciDevice(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL), &v6) >= 0 )
    {
      if ( v6 )
      {
        return IrqArbpFindSuitableRangePci(v5, (_QWORD *)a2);
      }
      return IrqArbpFindSuitableRangeIsa(a1, a2);
    }
  }
  return 0;
}
