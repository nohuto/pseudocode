/*
 * XREFs of ?get_DisplayName@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_DisplayName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[8], a2);
}
