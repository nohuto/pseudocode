/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1C01531DC
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF48 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00BED7C (TcpTcbReassemblyFreeHeaderData.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

void __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rsi
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // edi
  void *v10; // rbp
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= a3;
  _InterlockedExchangeAdd64(&ReassemblySize, -a3);
  v6 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a2 + 28);
  if ( a3 >= *(_DWORD *)(v6 + 8) - v7 )
  {
    do
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v6;
      v8 = v7 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v8;
      --*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
      TcpTcbReassemblyFreeHeaderData((_QWORD *)v6, 0);
      v6 = *(_QWORD *)(a2 + 32);
      v7 = *(_DWORD *)(a2 + 28);
    }
    while ( v3 >= *(_DWORD *)(v6 + 8) - v7 );
  }
  if ( v3 )
  {
    v15 = 0;
    v14 = 0;
    v13 = 1LL;
    v9 = *(_DWORD *)(v6 + 8) - v7 - v3;
    v10 = (void *)ExAllocatePool3(66LL, v9, 1112695636LL, &v13, 1);
    if ( v10 )
    {
      memmove(v10, (const void *)(*(_QWORD *)(v6 + 16) + *(unsigned int *)(a2 + 28) + (unsigned __int64)v3), v9);
      *(_QWORD *)(v6 + 16) = v10;
      *(_DWORD *)(v6 + 8) = v9;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v11 = *(__int64 **)(a2 + 32);
      v12 = *v11;
      *(_DWORD *)(a2 + 20) += v9;
      *(_DWORD *)(a2 + 24) -= v9;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v12;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= v9;
      _InterlockedExchangeAdd64(&ReassemblySize, -v9);
      --*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v11, 0);
    }
  }
}
