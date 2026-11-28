/*
 * XREFs of CreateTimerQueue @ 0x180084EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HANDLE __stdcall CreateTimerQueue()
{
  int v0; // eax
  HANDLE TimerQueue; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCreateTimerQueue(&TimerQueue);
  if ( v0 >= 0 )
    return TimerQueue;
  sub_18002BF60(v0);
  return 0LL;
}
