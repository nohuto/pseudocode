/*
 * XREFs of TcpTcbReassemblyInsertSackBlock @ 0x1C00BFD0C
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C790 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyInsertSackBlock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 944) + 16LL);
    result = *(_QWORD *)(a1 + 944);
    *(_QWORD *)(result + 16) = a2;
  }
  return result;
}
