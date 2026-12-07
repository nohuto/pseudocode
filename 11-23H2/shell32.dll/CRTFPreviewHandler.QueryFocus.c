/*
 * XREFs of ?QueryFocus@CRTFPreviewHandler@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRTFPreviewHandler::QueryFocus(CRTFPreviewHandler *this, HWND *a2)
{
  *a2 = GetFocus();
  return 0LL;
}
