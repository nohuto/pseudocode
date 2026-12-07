/*
 * XREFs of Amd64IsModifiedByBadActor
 * Callers:
 *     <none>
 * Callees:
 *     Amd64IsModifiedByBadActorInternal
 */

__int64 __fastcall Amd64IsModifiedByBadActor(unsigned int a1, bool *a2)
{
  return Amd64IsModifiedByBadActorInternal(a1, __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + a1)), a2, a1);
}
