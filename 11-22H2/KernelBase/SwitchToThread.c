/*
 * XREFs of SwitchToThread @ 0x18006CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SwitchToThread()
{
  LARGE_INTEGER DelayInterval; // [rsp+30h] [rbp+8h] BYREF

  DelayInterval.QuadPart = 0LL;
  return RtlDelayExecution(0, &DelayInterval) != 1073741860;
}
