/*
 * XREFs of ?GetStartLocationPath@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetStartLocationPath(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[39], a2);
}
