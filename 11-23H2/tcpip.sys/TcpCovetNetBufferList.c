/*
 * XREFs of TcpCovetNetBufferList
 * Callers:
 *     TcpDeliverInput
 *     TcpInspectReceive
 *     TcpTcbFastDatagram
 * Callees:
 *     InetTraceBasicDataCore
 *     TcpBuildMdlChain
 *     TcpDeferExecution
 *     TcpDestroyMdlChain
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v6; // rbx
  __int64 *v7; // r12
  _QWORD *v8; // r15
  __int64 v9; // rsi
  int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // edx
  unsigned int v14; // esi
  char *v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rdx
  int LockArray_high; // r8d
  __int64 v20; // rax
  __int64 v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  __int64 v24; // rdx
  bool v25; // cl
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v31; // [rsp+20h] [rbp-60h]
  __int64 v32; // [rsp+28h] [rbp-58h]
  __int64 v33; // [rsp+28h] [rbp-58h]
  int v34; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v37; // [rsp+68h] [rbp-18h] BYREF
  __int64 v38; // [rsp+70h] [rbp-10h] BYREF
  int v40; // [rsp+C8h] [rbp+48h] BYREF
  __int64 *v41; // [rsp+D0h] [rbp+50h]

  v41 = a3;
  v6 = *a2;
  v7 = a5;
  v8 = a2;
  v9 = a1;
  v10 = TcpAllocHooksDispatch != 0LL ? 4096 : 4032;
  v11 = 0LL;
  while ( (*(_DWORD *)(v6 + 136) & 0x10000000) != 0 )
  {
    v11 = v6;
LABEL_17:
    v6 = *(_QWORD *)v11;
    v8 = (_QWORD *)v11;
    if ( !*(_QWORD *)v11 )
    {
      *v41 = v11;
      return 0LL;
    }
  }
  if ( v7 && !*v7 )
  {
    *v7 = v11;
  }
  if ( !TcpAllocHooksDispatch )
  {
    v12 = NetioAllocateAndReferenceCopyNetBufferListEx(v6, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v11 = v12;
    if ( !v12 )
    {
      return 3221225495LL;
    }
    NetioCopyNetBufferListInformation(v12, v6);
    goto LABEL_7;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = *(_QWORD *)(v6 + 8);
  v21 = *(_QWORD *)(v9 + 856);
  v35 = 0LL;
  v22 = TcpBuildMdlChain(*(_DWORD *)(v20 + 24), &v35, LockArray_high, v21);
  v23 = v22;
  if ( !v22 )
  {
    return 3221225495LL;
  }
  v24 = *(_QWORD *)(v6 + 8);
  v25 = (*(_DWORD *)(v6 + 144) & 8) != 0;
  v38 = *(_QWORD *)(v24 + 8);
  v34 = *(_DWORD *)(v24 + 16);
  v37 = v22;
  v40 = 0;
  v36 = 0LL;
  LOBYTE(v32) = v25;
  RtlCopyMdlToMdlIndirect(
    (__int64)&v38,
    (__int64)&v34,
    (__int64)&v37,
    (__int64)&v40,
    *(unsigned int *)(v24 + 24),
    v32,
    (__int64)&v36);
  if ( v36 == *(_DWORD *)(*(_QWORD *)(v6 + 8) + 24LL) )
  {
    v26 = v40;
    LOBYTE(v33) = 0;
    if ( !v40 )
    {
      v26 = v10;
    }
    *(_DWORD *)(v35 + 40) = v26;
    LODWORD(v31) = *(_DWORD *)(*(_QWORD *)(v6 + 8) + 24LL);
    v27 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)TcpDelayedDeliveryCompletionRoutine,
            0LL,
            (__int64)v23,
            0LL,
            v31,
            v33);
    v11 = v27;
    if ( v27 )
    {
      v28 = *(_QWORD *)(v27 + 8);
      v29 = v35;
      *(_DWORD *)(v28 + 84) = 0;
      *(_DWORD *)(v28 + 80) = 0;
      *(_DWORD *)(v11 + 136) |= 0x10000000u;
      *(_QWORD *)(v11 + 112) = v29;
      NetioCopyNetBufferListInformation(v11, v6);
      v9 = a1;
LABEL_7:
      if ( qword_1C0222400 )
      {
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x612u,
          *(_KPROCESS **)(v9 + 856),
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 24LL),
          *(_WORD *)(v9 + 822),
          **(char ***)(**(_QWORD **)(v9 + 24) + 16LL),
          *(char **)(*(_QWORD *)(v9 + 24) + 16LL),
          *(_WORD *)(v9 + 112),
          *(_WORD *)(v9 + 114));
      }
      v13 = *(_DWORD *)(v11 + 136) | 0x80000000;
      if ( *(int *)(v6 + 136) >= 0 )
      {
        v13 = *(_DWORD *)(v11 + 136) & 0x7FFFFFFF;
      }
      *(_DWORD *)(v11 + 136) = v13;
      *v8 = v11;
      *(_QWORD *)v11 = *(_QWORD *)v6;
      if ( a4 )
      {
        *(_QWORD *)v6 = *a4;
        *a4 = v6;
      }
      else
      {
        *(_QWORD *)v6 = 0LL;
        v14 = HIDWORD(KeGetPcr()[1].LockArray);
        v15 = (char *)qword_1C0223158;
        v16 = (unsigned __int64)v14 << 6;
        v17 = (char *)qword_1C0223158 + v16;
        if ( *(_QWORD *)((char *)qword_1C0223158 + v16 + 40) )
        {
          **((_QWORD **)v17 + 6) = v6;
        }
        else
        {
          *(_QWORD *)((char *)qword_1C0223158 + v16 + 40) = v6;
        }
        *((_QWORD *)v17 + 6) = v6;
        if ( !*(_DWORD *)&v15[v16] )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v14, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v14);
        }
      }
      v9 = a1;
      goto LABEL_17;
    }
  }
  TcpDestroyMdlChain(v23, HIDWORD(KeGetPcr()[1].LockArray));
  return 3221225495LL;
}
