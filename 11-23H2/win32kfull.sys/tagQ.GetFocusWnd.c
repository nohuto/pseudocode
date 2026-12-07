/*
 * XREFs of ?GetFocusWnd@tagQ@@QEBAPEAUtagWND@@XZ
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall tagQ::GetFocusWnd(tagQ *this)
{
  return (struct tagWND *)*((_QWORD *)this + 15);
}
