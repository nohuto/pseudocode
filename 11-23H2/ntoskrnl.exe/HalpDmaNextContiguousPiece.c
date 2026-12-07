/*
 * XREFs of HalpDmaNextContiguousPiece
 * Callers:
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV2
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV2
 *     HalpDmaMapScatterTransferV3
 *     HalPutScatterGatherListV2
 * Callees:
 *     HalpDmaGetAdapterVersion
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 */

__int64 __fastcall HalpDmaNextContiguousPiece(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, unsigned int a6)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    return HalpDmaNextContiguousPieceV2(v8, v9, v6, v7, a5, a6);
  }
  else
  {
    return HalpDmaNextContiguousPieceV3(v8, v9, v6, v7, a5, a6);
  }
}
