/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1801B092E
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x180357C98 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z @ 0x1801AFB22 (--$SafeRelease@UIImageListImageDecorator@@@@YAXPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x18035768C (-ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x18035773C (-ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180358F8C (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

void __fastcall CThumbnailLookupTable::_FreeNode(CThumbnailLookupTable *this, int a2, struct _tltnode *a3)
{
  CThumbnailLookupTable::_ClearThumbnailExtraction(this, a2, (unsigned int)a3);
  CThumbnailLookupTable::ClearNewSystemIconExtraction(this, a2);
  CThumbnailLookupTable::ClearOverlayExtraction(this, a2);
  *((_DWORD *)a3 + 1) = 2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)this + 7);
  SafeRelease<IImageListImageDecorator>((__int64 *)a3 + 13);
  *((_DWORD *)this + 7) = a2;
}
