/*
 * XREFs of ??0CRefThread@@QEAA@PEAJPEAXK@Z
 * Callers:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

CRefThread *__fastcall CRefThread::CRefThread(CRefThread *this, int *a2, void *a3, int a4)
{
  CRefThread *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CRefThread::`vftable';
  result = this;
  *((_DWORD *)this + 4) = a4;
  *((_QWORD *)this + 1) = a2;
  *a2 = 1;
  return result;
}
