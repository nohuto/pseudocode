/*
 * XREFs of ?GetSaveFileName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803073D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::GetSaveFileName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[36], a2);
}
