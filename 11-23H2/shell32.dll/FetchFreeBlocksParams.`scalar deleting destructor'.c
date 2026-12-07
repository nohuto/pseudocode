/*
 * XREFs of ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callees:
 *     ??1FetchFreeBlocksParams@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FetchFreeBlocksParams *__fastcall FetchFreeBlocksParams::`scalar deleting destructor'(FetchFreeBlocksParams *this)
{
  FetchFreeBlocksParams::~FetchFreeBlocksParams(this);
  operator delete(this);
  return this;
}
