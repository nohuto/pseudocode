/*
 * XREFs of PsResumeThread
 * Callers:
 *     <none>
 * Callees:
 *     PsMultiResumeThread
 */

__int64 __fastcall PsResumeThread(__int64 a1, unsigned int *a2)
{
  return PsMultiResumeThread(a1, a2, 1u);
}
