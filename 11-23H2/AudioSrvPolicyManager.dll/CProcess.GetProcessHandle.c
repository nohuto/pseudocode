/*
 * XREFs of ?GetProcessHandle@CProcess@@UEAAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CProcess::GetProcessHandle(CProcess *this)
{
  return (void *)*((_QWORD *)this + 19);
}
