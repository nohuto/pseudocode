/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C0027FF0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 * Callees:
 *     TcpComputeTcbRcvWnd @ 0x1C0028068 (TcpComputeTcbRcvWnd.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v7; // ebx

  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x800) == 0 )
    return 0;
  if ( (v3 & 0x2000) != 0 )
    return 0;
  if ( (v3 & 0x4000) != 0 )
    return 0;
  v7 = *(_DWORD *)(a1 + 552);
  if ( v7 == (unsigned int)TcpComputeTcbRcvWnd() )
    return 0;
  *(_DWORD *)(a1 + 116) |= 0x2000u;
  if ( !a3 )
    TcpTcbDelay(a1, a2);
  return 1;
}
