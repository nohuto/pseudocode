/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1801B0330
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x180358F94 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z @ 0x1801AFF92 (--$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ??$SafeRelease@VCImageQueueItem@@@@YAXPEAPEAVCImageQueueItem@@@Z @ 0x1801AFFC8 (--$SafeRelease@VCImageQueueItem@@@@YAXPEAPEAVCImageQueueItem@@@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x1803580E0 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x180558160 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  unsigned int v3; // edi
  CThumbnailQueueItem **v4; // rbx

  SafeRelease<CImageQueueItem>(p + 10);
  SafeRelease<IImageListImageDecorator>(p + 13);
  SafeRelease<CImageQueueItem>(p + 11);
  v3 = 0;
  v4 = (CThumbnailQueueItem **)(p + 2);
  do
  {
    if ( *v4 )
    {
      CThumbnailQueueItem::SetUndispatchable(*v4);
      CQueueItem::Release(*v4);
      *v4 = 0LL;
    }
    ++v3;
    ++v4;
  }
  while ( v3 < 8 );
  return 1LL;
}
