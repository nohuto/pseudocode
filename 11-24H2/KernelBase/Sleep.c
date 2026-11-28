/*
 * XREFs of Sleep @ 0x1800C2E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall Sleep(DWORD dwMilliseconds)
{
  SleepEx(dwMilliseconds, 0);
}
