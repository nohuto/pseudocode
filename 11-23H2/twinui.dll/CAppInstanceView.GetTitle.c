/*
 * XREFs of ?GetTitle@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetTitle(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[35], a2);
}
