/*
 * XREFs of WLInitTSActivityId @ 0x140056634
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     <none>
 */

void WLInitTSActivityId()
{
  RtlInitializeResource(&g_TSActivityIdLock);
}
