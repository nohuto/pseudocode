/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FD900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetSaveFileName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[36], a2);
}
