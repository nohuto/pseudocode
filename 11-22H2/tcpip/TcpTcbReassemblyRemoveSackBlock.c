/*
 * XREFs of TcpTcbReassemblyRemoveSackBlock @ 0x1C00BE404
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C790 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00BE2A0 (TcpTcbReassemblyCleanupHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyRemoveSackBlock(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 944);
  v3 = 0LL;
  v4 = *(_QWORD *)(v2 + 16);
  result = v4;
  if ( v4 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 8);
      if ( !result )
        return result;
    }
    if ( v3 )
    {
      result = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v3 + 8) = result;
    }
    else
    {
      result = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v2 + 16) = result;
    }
  }
  return result;
}
