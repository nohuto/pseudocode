/*
 * XREFs of TcpSwitchTcbInput
 * Callers:
 *     TcpAdvanceTcbRcvWnd
 *     TcpDeliverDataToClient
 *     TcpDeliverReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 802) & 8) != 0 )
  {
    result = *(_QWORD *)(a1 + 584) + *(_QWORD *)(a1 + 592);
    if ( result )
    {
      *(_QWORD *)(a1 + 624) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 624) = a1 + 600;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x4000000;
    }
  }
  return result;
}
