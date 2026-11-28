/*
 * XREFs of ?IsStarted@CPenProcess@@QEAAHXZ @ 0x1800043B0
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPenProcess::IsStarted(CPenProcess *this)
{
  return *((_DWORD *)this + 270) == 1;
}
