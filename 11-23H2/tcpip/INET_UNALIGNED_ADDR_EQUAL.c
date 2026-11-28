/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814
 * Callers:
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A1310 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
