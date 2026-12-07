/*
 * XREFs of ?GetQ@tagTHREADINFO@@QEBAPEAUtagQ@@XZ
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

struct tagQ *__fastcall tagTHREADINFO::GetQ(tagTHREADINFO *this)
{
  return (struct tagQ *)*((_QWORD *)this + 55);
}
