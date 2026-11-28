/*
 * XREFs of ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18005A168
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18005A010 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPreviewThumbnail::GetHideProperty(
        CPreviewThumbnail *this,
        struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::HidePropertyProp, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
