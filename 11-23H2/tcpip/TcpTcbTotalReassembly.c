/*
 * XREFs of TcpTcbTotalReassembly @ 0x1C0143FC4
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C97C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpUpdateTcbEstats @ 0x1C006B880 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 8LL);
    if ( v2 )
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 536));
  }
  return v1;
}
