/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C014BC44
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 560;
  if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
    return *(_QWORD *)(a1 + 664);
  return result;
}
