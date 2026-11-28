/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1C012F024
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 456;
  if ( (*(_BYTE *)(a1 + 698) & 8) == 0 )
    return *(_QWORD *)(a1 + 560);
  return result;
}
