/*
 * XREFs of ?GetActiveWindow@tagQ@@QEBAPEAUtagWND@@XZ
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall tagQ::GetActiveWindow(tagQ *this)
{
  return (struct tagWND *)*((_QWORD *)this + 16);
}
