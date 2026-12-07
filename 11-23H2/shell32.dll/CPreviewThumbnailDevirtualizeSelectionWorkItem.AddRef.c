/*
 * XREFs of ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 64));
}
