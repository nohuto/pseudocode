/*
 * XREFs of TcpCovetNetBufferList @ 0x1C0044644
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rbx
  _QWORD *v8; // r15
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h]

  v5 = *a2;
  v8 = a2;
  v10 = 0LL;
  while ( (*(_DWORD *)(v5 + 136) & 0x10000000) != 0 )
  {
    v10 = v5;
LABEL_11:
    v5 = *(_QWORD *)v10;
    v8 = (_QWORD *)v10;
    if ( !*(_QWORD *)v10 )
    {
      *a3 = v10;
      return 0LL;
    }
  }
  if ( a5 && !*a5 )
    *a5 = v10;
  v11 = NetioAllocateAndReferenceCopyNetBufferListEx(v5, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v10 = v11;
  if ( v11 )
  {
    NetioCopyNetBufferListInformation(v11, v5);
    if ( qword_1C0218D40 )
    {
      LOWORD(v16) = *(_WORD *)(a1 + 114);
      LOWORD(v15) = *(_WORD *)(a1 + 112);
      LOWORD(v14) = *(_WORD *)(a1 + 718);
      InetTraceBasicDataCore(
        &TcpInetTransport,
        1554LL,
        *(_QWORD *)(a1 + 752),
        *(unsigned int *)(*(_QWORD *)(v5 + 8) + 24LL),
        v14,
        **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
        v15,
        v16);
    }
    v12 = *(unsigned int *)(v10 + 136);
    LODWORD(v12) = v12 | 0x80000000;
    if ( *(int *)(v5 + 136) >= 0 )
      v12 = *(_DWORD *)(v10 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v10 + 136) = v12;
    *v8 = v10;
    *(_QWORD *)v10 = *(_QWORD *)v5;
    if ( a4 )
    {
      *(_QWORD *)v5 = *a4;
      *a4 = v5;
    }
    else
    {
      *(_QWORD *)v5 = 0LL;
      LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpNetBufferListChainDelay(v5, v5, v12);
    }
    goto LABEL_11;
  }
  return 3221225495LL;
}
