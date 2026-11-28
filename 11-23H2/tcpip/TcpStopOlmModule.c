/*
 * XREFs of TcpStopOlmModule @ 0x1C01458A0
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss @ 0x1C0145538 (OlmUnbindRss.c)
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  OlmUnbindRss();
  result = NetioShutdownWorkQueue(&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
