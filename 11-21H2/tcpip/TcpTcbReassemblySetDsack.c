/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1C00B1FB0
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0073B4C (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C008C648 (TcpTcbReassemblyAllocateState.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  __int64 v11; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 697) & 1) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 840) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 840);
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
        goto LABEL_6;
      }
      if ( v7 - v9 < 0 )
      {
LABEL_6:
        TcpTcbSetReassembly(a1, 1);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 840);
      if ( v7 - v10 <= 0 )
      {
        *(_DWORD *)(v11 + 48) = v10 - a2;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 840);
    }
    *(_DWORD *)(v11 + 48) = a3;
    goto LABEL_6;
  }
  return result;
}
