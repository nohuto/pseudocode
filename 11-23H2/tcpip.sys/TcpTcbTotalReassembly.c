/*
 * XREFs of TcpTcbTotalReassembly
 * Callers:
 *     TcpGetTcbConnectionObject
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpUpdateTcbEstats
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
    {
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 536));
    }
  }
  return v1;
}
