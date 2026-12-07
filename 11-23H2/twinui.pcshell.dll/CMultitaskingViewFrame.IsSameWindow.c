/*
 * XREFs of ?IsSameWindow@CMultitaskingViewFrame@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMultitaskingViewFrame::IsSameWindow(CMultitaskingViewFrame *this, HWND a2)
{
  return *((_QWORD *)this + 6) == (_QWORD)a2;
}
