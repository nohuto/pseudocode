/*
 * XREFs of TcpTcbReassemblyCleanupHeader
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments
 * Callees:
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbReassemblyRemoveSackBlock
 *     TcpTcbSetReassembly
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2, char a3)
{
  _QWORD **v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v6 = *(_QWORD ***)(a1 + 944);
  v7 = 0LL;
  v8 = *v6;
  if ( !*v6 )
  {
    goto LABEL_4;
  }
  do
  {
    if ( v8 == (_QWORD *)a2 )
    {
      break;
    }
    v7 = v8;
    v8 = (_QWORD *)*v8;
  }
  while ( v8 );
  if ( v7 )
  {
    *v7 = *(_QWORD *)a2;
  }
  else
  {
LABEL_4:
    *v6 = (_QWORD *)**v6;
  }
  v9 = *(_QWORD *)(a1 + 944);
  if ( *(_QWORD *)(v9 + 8) == a2 )
  {
    *(_QWORD *)(v9 + 8) = v7;
  }
  v10 = *(_QWORD **)(a1 + 944);
  if ( !*v10 )
  {
    v10[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
    {
      TcpTcbSetReassembly(a1, 0);
    }
  }
  v11 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= v11;
  _InterlockedExchangeAdd64(&ReassemblySize, -v11);
  v12 = *(_QWORD *)(a1 + 944);
  *(_DWORD *)(v12 + 28) -= TcpTcbReassemblyFreeHeader((_QWORD *)a2, a3);
  result = *(_QWORD *)(a1 + 944);
  --*(_WORD *)(result + 32);
  return result;
}
