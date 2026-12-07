/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 * Callees:
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z
 *     ??$SafeRelease@VCImageQueueItem@@@@YAXPEAPEAVCImageQueueItem@@@Z
 *     ?Release@CQueueItem@@UEAAKXZ
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ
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
