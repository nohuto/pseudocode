/*
 * XREFs of ?IsStarted@CPenProcess@@QEAAHXZ
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPenProcess::IsStarted(CPenProcess *this)
{
  return *((_DWORD *)this + 270) == 1;
}
