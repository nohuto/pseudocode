/*
 * XREFs of PciIoArbiter_FindSuitableRange @ 0x1C005DBD0
 * Callers:
 *     <none>
 * Callees:
 *     ArbFindSuitableRange @ 0x1C004ECE0 (ArbFindSuitableRange.c)
 *     PciAllAliasesAvailable @ 0x1C0067350 (PciAllAliasesAvailable.c)
 *     PciFindSuitableIsaBitRange @ 0x1C006758C (PciFindSuitableIsaBitRange.c)
 */

char __fastcall PciIoArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  char v2; // di
  char SuitableRange; // cl
  unsigned __int64 v7; // rcx

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) )
  {
    if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC && *(_QWORD *)(a2 + 24) <= 0xFFFFuLL )
    {
      return PciFindSuitableIsaBitRange();
    }
    else
    {
      if ( *(_QWORD *)(a2 + 24) >= *(_QWORD *)(a2 + 16) )
      {
        while ( ArbFindSuitableRange(a1, a2) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0xC) == 0
            || (unsigned __int8)PciAllAliasesAvailable(a1, a2) )
          {
            return 1;
          }
          v7 = *(_QWORD *)a2 - 1LL;
          if ( v7 <= *(_QWORD *)a2 )
          {
            *(_QWORD *)(a2 + 24) = v7;
            if ( v7 >= *(_QWORD *)(a2 + 16) )
              continue;
          }
          return v2;
        }
      }
      return v2;
    }
  }
  else
  {
    SuitableRange = ArbFindSuitableRange(a1, a2);
    if ( SuitableRange )
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 88LL) = 2;
    return SuitableRange;
  }
}
