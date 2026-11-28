/*
 * XREFs of ?IsSystem@CPenProcessInfo@@QEBA_NXZ @ 0x1800115B0
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPenProcessInfo::IsSystem(CPenProcessInfo *this)
{
  return ((*((_DWORD *)this + 2) - 2) & 0xFFFFFFFD) == 0;
}
