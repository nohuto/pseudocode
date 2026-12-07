/*
 * XREFs of ?IsHandleILChecksEnabledForCurrentThread@tagTHREADINFO@@SA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

bool tagTHREADINFO::IsHandleILChecksEnabledForCurrentThread(void)
{
  return *((_DWORD *)PtiCurrentShared() + 389) == 1;
}
