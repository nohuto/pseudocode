/*
 * XREFs of ExpungeConsoleCommandHistoryW @ 0x18016A910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall ExpungeConsoleCommandHistoryW(LPWSTR ExeName)
{
  ExpungeConsoleCommandHistoryInternal((__int64)ExeName, 1);
}
