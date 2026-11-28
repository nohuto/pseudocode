/*
 * XREFs of SetLastConsoleEventActive @ 0x18015C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 */

NTSTATUS SetLastConsoleEventActive()
{
  _OWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  LastConsoleEventActive = 1;
  memset(v1, 0, sizeof(v1));
  return ConsoleCallServer(0LL, v1, 16777223, 0);
}
