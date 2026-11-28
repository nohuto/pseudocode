/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C00B1C3C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00B1D1C (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00B1E14 (TcpTcbReassemblyRemoveSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v4 = *(_QWORD ***)(a1 + 840);
  v5 = 0LL;
  v6 = *v4;
  if ( !*v4 )
    goto LABEL_4;
  do
  {
    if ( v6 == (_QWORD *)a2 )
      break;
    v5 = v6;
    v6 = (_QWORD *)*v6;
  }
  while ( v6 );
  if ( v5 )
    *v5 = *(_QWORD *)a2;
  else
LABEL_4:
    *v4 = (_QWORD *)**v4;
  v7 = *(_QWORD *)(a1 + 840);
  if ( *(_QWORD *)(v7 + 8) == a2 )
  {
    *(_QWORD *)(v7 + 8) = v5;
    v7 = *(_QWORD *)(a1 + 840);
  }
  if ( !*(_QWORD *)v7 )
  {
    *(_QWORD *)(v7 + 8) = 0LL;
    v7 = *(_QWORD *)(a1 + 840);
    if ( !*(_DWORD *)(v7 + 48) )
    {
      TcpTcbSetReassembly(a1, 0);
      v7 = *(_QWORD *)(a1 + 840);
    }
  }
  v8 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(v7 + 24) -= v8;
  _InterlockedExchangeAdd64(&ReassemblySize, -v8);
  v9 = *(_QWORD *)(a1 + 840);
  *(_DWORD *)(v9 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2);
  result = *(_QWORD *)(a1 + 840);
  --*(_WORD *)(result + 32);
  return result;
}
