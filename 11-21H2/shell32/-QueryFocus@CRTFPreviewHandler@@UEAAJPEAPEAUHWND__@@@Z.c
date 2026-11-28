/*
 * XREFs of ?QueryFocus@CRTFPreviewHandler@@UEAAJPEAPEAUHWND__@@@Z @ 0x180385CC0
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
