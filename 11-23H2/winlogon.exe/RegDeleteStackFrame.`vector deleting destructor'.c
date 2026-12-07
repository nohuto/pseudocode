/*
 * XREFs of ??_ERegDeleteStackFrame@@QEAAPEAXI@Z
 * Callers:
 *     ??1RegDeleteStack@@QEAA@XZ
 * Callees:
 *     ??1RegDeleteStackFrame@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

char *__fastcall RegDeleteStackFrame::`vector deleting destructor'(RegDeleteStackFrame *this)
{
  char *v1; // rsi
  __int64 v2; // rdi
  void **i; // rbx

  v1 = (char *)this - 8;
  v2 = *((_QWORD *)this - 1);
  for ( i = (void **)((char *)this + 16 * v2); v2; --v2 )
  {
    i -= 2;
    RegDeleteStackFrame::~RegDeleteStackFrame(i);
  }
  operator delete(v1);
  return v1;
}
