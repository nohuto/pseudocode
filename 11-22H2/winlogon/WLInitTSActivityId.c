/*
 * XREFs of WLInitTSActivityId @ 0x140055598
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     <none>
 */

void WLInitTSActivityId()
{
  RtlInitializeResource(&g_TSActivityIdLock);
}
