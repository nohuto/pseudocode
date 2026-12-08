/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  unsigned int *v4; // r9
  __int64 v5; // r10

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV2(v2, v5, v3, v4);
  }
  else
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3(v2, v5, v3, v4);
  }
}
