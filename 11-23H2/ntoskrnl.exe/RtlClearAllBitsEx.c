/*
 * XREFs of RtlClearAllBitsEx
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     MiCopyToCfgBitMap
 *     MiIdentifyPatchImageDataPages
 *     MiUpdateCfgSystemWideBitmapWorker
 * Callees:
 *     memset
 */

void RtlClearAllBitsEx(PRTL_BITMAP_EX BitMapHeader)
{
  memset(BitMapHeader->Buffer, 0, 4 * ((BitMapHeader->SizeOfBitMap >> 5) + ((BitMapHeader->SizeOfBitMap & 0x1F) != 0)));
}
