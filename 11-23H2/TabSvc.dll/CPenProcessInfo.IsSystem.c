/*
 * XREFs of ?IsSystem@CPenProcessInfo@@QEBA_NXZ
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPenProcessInfo::IsSystem(CPenProcessInfo *this)
{
  return ((*((_DWORD *)this + 2) - 2) & 0xFFFFFFFD) == 0;
}
