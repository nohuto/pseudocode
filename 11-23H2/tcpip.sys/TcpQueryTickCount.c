/*
 * XREFs of TcpQueryTickCount
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpQueryMicrosecondCount
 */

unsigned __int64 __fastcall TcpQueryTickCount(unsigned int a1, char a2)
{
  return TcpQueryMicrosecondCount(a1, a2) / 0x3E8;
}
