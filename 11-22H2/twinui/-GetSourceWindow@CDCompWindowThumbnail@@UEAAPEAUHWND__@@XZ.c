/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x180095090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return (HWND)*((_QWORD *)this + 72);
}
