/*
 * XREFs of ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z
 */

__int64 __fastcall CMultiComplete::OnRequestReposition(HWND *this, const struct tagRECT *a2)
{
  return CMultiComplete::_RepositionPopup(this - 1, a2);
}
