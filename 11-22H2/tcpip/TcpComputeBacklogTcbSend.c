/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C0002314
 * Callers:
 *     TcpNotifyBacklogChangeSend @ 0x1C00022C8 (TcpNotifyBacklogChangeSend.c)
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00ACB88 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0156544 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 816) & 0x800) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 798) )
    return *(unsigned int *)(a1 + 160);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 164)];
}
