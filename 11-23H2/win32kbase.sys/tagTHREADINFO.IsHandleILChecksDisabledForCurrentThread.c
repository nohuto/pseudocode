/*
 * XREFs of ?IsHandleILChecksDisabledForCurrentThread@tagTHREADINFO@@SA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

bool tagTHREADINFO::IsHandleILChecksDisabledForCurrentThread(void)
{
  return *((_DWORD *)PtiCurrentShared() + 389) == 0;
}
