/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z
 * Callees:
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z
 */

void __fastcall CThumbnailLookupTable::_FreeNode(CThumbnailLookupTable *this, int a2, struct _tltnode *a3)
{
  CThumbnailLookupTable::_ClearThumbnailExtraction(this, a2);
  CThumbnailLookupTable::ClearNewSystemIconExtraction(this, a2);
  CThumbnailLookupTable::ClearOverlayExtraction(this, a2);
  *((_DWORD *)a3 + 1) = 2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)this + 7);
  SafeRelease<IImageListImageDecorator>((__int64 *)a3 + 13);
  *((_DWORD *)this + 7) = a2;
}
