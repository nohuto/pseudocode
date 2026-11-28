/*
 * XREFs of ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18005A538
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18005A010 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18005A1A8 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::GetMaxThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::MaxThumbSizeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
