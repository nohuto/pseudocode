/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C014B6D4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpRequestReceive @ 0x1C0031E30 (TcpRequestReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = ExAllocatePool2(64LL, 104LL, 1146446676LL);
  *(_QWORD *)(a1 + 664) = result;
  if ( result )
  {
    *(_QWORD *)(result + 64) = result + 40;
    return *(_QWORD *)(a1 + 664);
  }
  return result;
}
