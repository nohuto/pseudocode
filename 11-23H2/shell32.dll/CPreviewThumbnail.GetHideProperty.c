/*
 * XREFs of ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPreviewThumbnail::GetHideProperty(
        CPreviewThumbnail *this,
        struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = (struct DirectUI::Value *)DirectUI::Element::GetValue(
                                      (__int64)this,
                                      (__int64)CPreviewThumbnail::HidePropertyProp,
                                      2LL,
                                      0LL);
  *a2 = Value;
  return (const unsigned __int16 *)DirectUI::Value::GetString((__int64)Value);
}
