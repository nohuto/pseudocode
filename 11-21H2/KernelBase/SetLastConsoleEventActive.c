/*
 * XREFs of SetLastConsoleEventActive @ 0x18013D960
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180034C54 (ConsoleCallServer.c)
 */

__int64 SetLastConsoleEventActive()
{
  _BYTE v1[40]; // [rsp+20h] [rbp-28h] BYREF

  LastConsoleEventActive = 1;
  return ConsoleCallServer(0LL, (__int64)v1, 16777223LL, 0);
}
