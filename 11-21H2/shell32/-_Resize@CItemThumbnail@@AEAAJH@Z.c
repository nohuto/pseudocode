/*
 * XREFs of ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18035B424
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x180359740 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180359B78 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18035A584 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18016A45C (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_Resize(CThumbnailLookupTable **this, unsigned int a2)
{
  __int64 result; // rax

  result = CThumbnailLookupTable::Resize(this[2], a2);
  if ( !(_DWORD)result )
    return CItemThumbnail::_ResetTLT((CItemThumbnail *)this, 1u, 1);
  return result;
}
