/*
 * XREFs of GetCurrentThreadId @ 0x1800167E0
 * Callers:
 *     sub_18000A110 @ 0x18000A110 (sub_18000A110.c)
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_180015C08 @ 0x180015C08 (sub_180015C08.c)
 *     sub_180015EC0 @ 0x180015EC0 (sub_180015EC0.c)
 *     sub_180016100 @ 0x180016100 (sub_180016100.c)
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 *     sub_1800163BC @ 0x1800163BC (sub_1800163BC.c)
 *     sub_180016568 @ 0x180016568 (sub_180016568.c)
 *     WilFailureNotifyWatchers @ 0x180016620 (WilFailureNotifyWatchers.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 *     sub_1800EC8A0 @ 0x1800EC8A0 (sub_1800EC8A0.c)
 *     sub_1800ECB80 @ 0x1800ECB80 (sub_1800ECB80.c)
 *     sub_180137018 @ 0x180137018 (sub_180137018.c)
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 *     WilFailureWatcherResume @ 0x18013B180 (WilFailureWatcherResume.c)
 *     WilFailureWatcherSubscribe @ 0x18013B1C0 (WilFailureWatcherSubscribe.c)
 *     WilFailureWatcherSuspend @ 0x18013B220 (WilFailureWatcherSuspend.c)
 *     WilFailureWatcherUnsubscribe @ 0x18013B260 (WilFailureWatcherUnsubscribe.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentThreadId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueThread;
}
