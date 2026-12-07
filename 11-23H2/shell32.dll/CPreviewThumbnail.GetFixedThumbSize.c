/*
 * XREFs of ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::GetFixedThumbSize(CPreviewThumbnail *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewThumbnail::FixedThumbSizeProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
