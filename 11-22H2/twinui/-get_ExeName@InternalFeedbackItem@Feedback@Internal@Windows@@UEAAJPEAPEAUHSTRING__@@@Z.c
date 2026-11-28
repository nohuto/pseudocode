/*
 * XREFs of ?get_ExeName@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_ExeName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
