/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1C00BE618
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C7D0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF48 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyAllocateState @ 0x1C0029A38 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 801) & 1) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 944) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 944);
    v7 = a2 + a3;
    v8 = *(_DWORD *)(v6 + 48);
    v9 = *(_DWORD *)(v6 + 44);
    v10 = v8 + v9;
    if ( v8 )
    {
      if ( a2 - v9 >= 0 )
      {
        if ( a2 - v10 <= 0 && v7 - v10 > 0 )
          *(_DWORD *)(v6 + 48) = v7 - v9;
        goto LABEL_5;
      }
      if ( v7 - v9 < 0 )
      {
LABEL_5:
        TcpTcbSetReassembly(a1, 1u);
        return 0LL;
      }
      if ( v7 - v10 <= 0 )
      {
        *(_DWORD *)(v6 + 44) = a2;
        *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) = v10 - a2;
        goto LABEL_5;
      }
    }
    *(_DWORD *)(v6 + 44) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) = a3;
    goto LABEL_5;
  }
  return result;
}
