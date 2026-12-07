/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevel(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned int *v3; // r9
  __int64 v4; // r10

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV2(v1, v4, v2, v3);
  }
  else
  {
    return HalpDmaAllocateScatterPagesFromScatterPoolAtHighLevelV3(v1, v4, v2, v3);
  }
}
