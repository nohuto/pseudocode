/*
 * XREFs of ??0RegDeleteStackFrame@@QEAA@XZ @ 0x1400467C8
 * Callers:
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x140046C44 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

RegDeleteStackFrame *__fastcall RegDeleteStackFrame::RegDeleteStackFrame(RegDeleteStackFrame *this)
{
  RegDeleteStackFrame *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
