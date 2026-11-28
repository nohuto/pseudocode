/*
 * XREFs of ?CleanupCustomThreadPool@@YAXXZ @ 0x14003A12C
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     <none>
 */

void CleanupCustomThreadPool(void)
{
  CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
  CloseThreadpoolCleanupGroup(g_CleanupGroup);
  CloseThreadpool((PTP_POOL)g_pThreadPool);
}
