/*
 * XREFs of ?get_ProgramId@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_ProgramId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[9], a2);
}
