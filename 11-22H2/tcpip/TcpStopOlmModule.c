/*
 * XREFs of TcpStopOlmModule @ 0x1C0144D80
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss @ 0x1C0144A18 (OlmUnbindRss.c)
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  OlmUnbindRss();
  result = NetioShutdownWorkQueue(&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
