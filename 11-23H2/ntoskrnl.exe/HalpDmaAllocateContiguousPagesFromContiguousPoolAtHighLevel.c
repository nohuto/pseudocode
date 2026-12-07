/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  ULONG v4; // r8d
  __int64 v5; // r9

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1, a2, a3, a2) == 2 )
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2(v3, v5, v4);
  }
  else
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3(v3, v5, v4);
  }
}
