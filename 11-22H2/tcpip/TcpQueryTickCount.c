/*
 * XREFs of TcpQueryTickCount @ 0x1C014157C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

unsigned __int64 __fastcall TcpQueryTickCount(unsigned int a1, char a2)
{
  return TcpQueryMicrosecondCount(a1, a2) / 0x3E8uLL;
}
