/*
 * XREFs of WLInitTSActivityId
 * Callers:
 *     WinMain
 * Callees:
 *     <none>
 */

void WLInitTSActivityId()
{
  RtlInitializeResource(&g_TSActivityIdLock);
}
