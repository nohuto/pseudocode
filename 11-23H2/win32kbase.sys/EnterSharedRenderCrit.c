/*
 * XREFs of EnterSharedRenderCrit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID EnterSharedRenderCrit()
{
  __int64 v0; // rcx
  __int64 v1; // rax

  PsEnterPriorityRegion();
  v1 = SGDGetUserSessionState(v0);
  return ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v1 + 16));
}
