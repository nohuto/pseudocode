/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd
 * Callers:
 *     TcpDeliverInput
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpComputeTcbRcvWnd
 *     TcpTcbDelay
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v7; // ebx

  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x800) == 0 )
  {
    return 0;
  }
  if ( (v3 & 0x2000) != 0 )
  {
    return 0;
  }
  if ( (v3 & 0x4000) != 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a1 + 552);
  if ( v7 == (unsigned int)TcpComputeTcbRcvWnd(a1) )
  {
    return 0;
  }
  *(_DWORD *)(a1 + 116) |= 0x2000u;
  if ( !a3 )
  {
    TcpTcbDelay(a1, a2);
  }
  return 1;
}
