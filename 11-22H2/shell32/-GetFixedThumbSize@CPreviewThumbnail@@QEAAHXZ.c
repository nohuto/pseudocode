/*
 * XREFs of ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800591FC
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180058D30 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180058EC8 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::GetFixedThumbSize(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::FixedThumbSizeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
