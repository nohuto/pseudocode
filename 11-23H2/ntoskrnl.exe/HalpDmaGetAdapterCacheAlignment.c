/*
 * XREFs of HalpDmaGetAdapterCacheAlignment
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     HalGetDmaTransferInfoInternal
 *     HalpCalculateScatterGatherListSize
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaFlushScatterTransferV2
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapScatterTransferV2
 *     HalpDmaMapScatterTransferV3
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpFlushMapBuffers
 *     HalPutScatterGatherListV2
 * Callees:
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalpDmaGetAdapterCacheAlignment(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1, a2, a1) == 2 )
  {
    return 1LL;
  }
  result = (unsigned int)HalpCoreDmaAlignment;
  if ( *(_BYTE *)(v2 + 445) )
  {
    return 1LL;
  }
  return result;
}
