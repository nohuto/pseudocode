/*
 * XREFs of TcpDoTraceRundown @ 0x1C0141CB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAfRundown @ 0x1C00CA394 (TcpAfRundown.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 */

__int64 __fastcall TcpDoTraceRundown(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpAfRundown();
  TcpConnectionRundown();
  return 0LL;
}
