/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x14003B6FC
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
