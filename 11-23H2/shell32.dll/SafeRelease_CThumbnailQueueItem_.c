/*
 * XREFs of ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ?Release@CQueueItem@@UEAAKXZ
 */

CQueueItem *__fastcall SafeRelease<CThumbnailQueueItem>(CQueueItem **a1)
{
  CQueueItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CQueueItem *)CQueueItem::Release(result);
  }
  return result;
}
