/*
 * XREFs of MiWriteWsle
 * Callers:
 *     MiClearDriverHotPatchPtes
 *     MiCreatePteWsle
 *     MiDeleteSystemPagableVm
 *     MiRemoveWsleList
 *     MiSetPagingOfDriver
 *     MiUnmapRetpolineStubs
 *     MmFreeLoaderBlock
 * Callees:
 *     MiWriteValidPteVolatile
 */

signed __int64 __fastcall MiWriteWsle(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  return MiWriteValidPteVolatile(
           (volatile signed __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
           0x80000000,
           a3);
}
