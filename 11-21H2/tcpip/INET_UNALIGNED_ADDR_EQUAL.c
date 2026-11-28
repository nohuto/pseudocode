/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1C00AF704
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C012ED3C (TcpMatchControlReceive.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C0193470 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
