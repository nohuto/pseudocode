/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x1C012E6EC
 * Callers:
 *     TcpRequestReceive @ 0x1C001D1A0 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = ExAllocatePool2(64LL, 104LL, 1146446676LL);
  *(_QWORD *)(a1 + 560) = result;
  if ( result )
  {
    *(_QWORD *)(result + 64) = result + 40;
    return *(_QWORD *)(a1 + 560);
  }
  return result;
}
