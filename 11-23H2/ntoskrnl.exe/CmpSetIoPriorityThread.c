/*
 * XREFs of CmpSetIoPriorityThread
 * Callers:
 *     CmpDoFileWrite
 * Callees:
 *     PsSetIoPriorityThread
 */

__int64 __fastcall CmpSetIoPriorityThread(__int64 a1, int a2)
{
  return PsSetIoPriorityThread(a1, a2);
}
