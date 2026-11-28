/*
 * XREFs of ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x180302ED0
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180304940 (-Release@CQueueItem@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CThumbnailQueueItem>(CQueueItem **a1)
{
  CQueueItem *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CQueueItem::Release(v1);
  return (int)v1;
}
