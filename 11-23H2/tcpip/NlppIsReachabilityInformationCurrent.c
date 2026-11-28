/*
 * XREFs of NlppIsReachabilityInformationCurrent @ 0x1C00869B8
 * Callers:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbAcceptDatagram @ 0x1C0152280 (TcpTcbAcceptDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned __int64 v3; // r8

  v2 = 0;
  if ( !a1 || !a2 )
    return 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a1 + 32) == (_DWORD)v3 )
    return *(_DWORD *)(a2 + 24) == (_DWORD)v3;
  return v2;
}
