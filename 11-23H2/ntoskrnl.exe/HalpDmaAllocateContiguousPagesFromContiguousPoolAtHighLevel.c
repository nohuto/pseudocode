/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(__int64 a1)
{
  __int64 v1; // rcx
  ULONG v2; // r8d
  __int64 v3; // r9

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV2(v1, v3, v2);
  }
  else
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3(v1, v3, v2);
  }
}
