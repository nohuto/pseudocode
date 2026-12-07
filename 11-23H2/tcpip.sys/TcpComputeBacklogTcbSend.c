/*
 * XREFs of TcpComputeBacklogTcbSend
 * Callers:
 *     TcpIoControlTcb
 *     TcpNotifyBacklogChangeSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpUpdateBacklogTcbSend
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 816) & 0x800) == 0 )
  {
    return 0x10000LL;
  }
  if ( *(_BYTE *)(a1 + 798) )
  {
    return *(unsigned int *)(a1 + 160);
  }
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 164)];
}
