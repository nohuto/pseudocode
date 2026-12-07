/*
 * XREFs of HalpDmaReturnPageToSource
 * Callers:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 */

void __fastcall HalpDmaReturnPageToSource(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)(a2 + 48);
  LOBYTE(a3) = 1;
  if ( (v4 & 1) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 152) )
    {
      a1 = *(_QWORD *)(a1 + 160);
    }
    v5 = v4 | 4;
    if ( (v5 & 2) != 0 )
    {
      *(_QWORD *)(a2 + 48) = v5 | 8;
      HalpDmaReturnToScatterPool(a1, a2, a3, a4);
    }
    else
    {
      *(_QWORD *)(a2 + 48) = v5 & 0xFFFFFFFFFFFFFFF7uLL;
      HalpDmaReturnToContiguousPool(a1, a2, 1);
    }
  }
}
