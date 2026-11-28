/*
 * XREFs of TcpSwitchTcbInput @ 0x1C0141D9C
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 698) & 8) != 0 )
  {
    result = *(_QWORD *)(a1 + 480) + *(_QWORD *)(a1 + 488);
    if ( result )
    {
      *(_QWORD *)(a1 + 520) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 520) = a1 + 496;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x4000000;
    }
  }
  return result;
}
