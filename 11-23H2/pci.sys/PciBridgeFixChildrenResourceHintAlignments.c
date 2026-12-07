/*
 * XREFs of PciBridgeFixChildrenResourceHintAlignments
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciFindResourceHintBySlot
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment
 */

void __fastcall PciBridgeFixChildrenResourceHintAlignments(__int64 a1)
{
  __int64 i; // rbx
  unsigned __int64 v3; // rax
  int *v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  if ( *(_QWORD *)(a1 + 952) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_BYTE *)(i + 48) == 1
        && PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(i + 32))
        && (*(_DWORD *)(i + 1668) & 1) != 0 )
      {
        v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, *(_WORD *)(i + 1678) & 0xF, 0LL);
        if ( v3 > *(_QWORD *)(v5 + 128) )
        {
          *(_QWORD *)(v5 + 128) = v3;
          *(_QWORD *)(v5 + 120) = (*(_QWORD *)(v5 + 120) + v3 - 1) & ~(v3 - 1);
        }
        v6 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, *(_BYTE *)(i + 1679) & 0xF, v4);
        if ( v6 > *(_QWORD *)(v7 + 160) )
        {
          *(_QWORD *)(v7 + 160) = v6;
          *(_QWORD *)(v7 + 152) = ~(v6 - 1) & (*(_QWORD *)(v7 + 152) + v6 - 1);
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
  }
}
