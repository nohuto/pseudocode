/*
 * XREFs of TcpCovetNetBufferList @ 0x1C002B7A0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpBuildMdlChain @ 0x1C00B7D6C (TcpBuildMdlChain.c)
 *     TcpDeferExecution @ 0x1C00BEF04 (TcpDeferExecution.c)
 *     InetTraceBasicDataCore @ 0x1C00E12B6 (InetTraceBasicDataCore.c)
 *     TcpDestroyMdlChain @ 0x1C014B724 (TcpDestroyMdlChain.c)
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
  unsigned int LockArray_high; // esi
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rdx
  bool v23; // cl
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v30; // [rsp+20h] [rbp-60h]
  int v31; // [rsp+28h] [rbp-58h]
  int v32; // [rsp+28h] [rbp-58h]
  int v33; // [rsp+38h] [rbp-48h]
  int v34; // [rsp+40h] [rbp-40h]
  int v35; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h] BYREF
  __int64 v37; // [rsp+60h] [rbp-20h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h] BYREF
  __int64 v39; // [rsp+70h] [rbp-10h] BYREF
  int v41; // [rsp+C8h] [rbp+48h] BYREF
  __int64 *v42; // [rsp+D0h] [rbp+50h]

  v42 = a3;
  v6 = *a2;
  v7 = a5;
  v8 = a2;
  v9 = a1;
  v10 = TcpAllocHooksDispatch != 0 ? 4096 : 4032;
  v11 = 0LL;
  while ( (*(_DWORD *)(v6 + 136) & 0x10000000) != 0 )
  {
    v11 = v6;
LABEL_17:
    v6 = *(_QWORD *)v11;
    v8 = (_QWORD *)v11;
    if ( !*(_QWORD *)v11 )
    {
      *v42 = v11;
      return 0LL;
    }
  }
  if ( v7 && !*v7 )
    *v7 = v11;
  if ( !TcpAllocHooksDispatch )
  {
    v12 = NetioAllocateAndReferenceCopyNetBufferListEx(v6, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v11 = v12;
    if ( !v12 )
      return 3221225495LL;
    NetioCopyNetBufferListInformation(v12, v6);
    goto LABEL_7;
  }
  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = *(_QWORD *)(v6 + 8);
  v19 = *(_QWORD *)(v9 + 856);
  v36 = 0LL;
  v20 = TcpBuildMdlChain(*(unsigned int *)(v18 + 24), &v36, a3, v19);
  v21 = v20;
  if ( !v20 )
    return 3221225495LL;
  v22 = *(_QWORD *)(v6 + 8);
  v23 = (*(_DWORD *)(v6 + 144) & 8) != 0;
  v39 = *(_QWORD *)(v22 + 8);
  v35 = *(_DWORD *)(v22 + 16);
  v38 = v20;
  v41 = 0;
  v37 = 0LL;
  LOBYTE(v31) = v23;
  RtlCopyMdlToMdlIndirect(&v39, &v35, &v38, &v41, *(unsigned int *)(v22 + 24), v31, &v37);
  if ( v37 == *(_DWORD *)(*(_QWORD *)(v6 + 8) + 24LL) )
  {
    v25 = v41;
    LOBYTE(v32) = 0;
    if ( !v41 )
      v25 = v10;
    *(_DWORD *)(v36 + 40) = v25;
    v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpDelayedDeliveryCompletionRoutine,
            0LL,
            v21,
            0LL,
            *(_DWORD *)(*(_QWORD *)(v6 + 8) + 24LL),
            v32);
    v11 = v26;
    if ( v26 )
    {
      v27 = *(_QWORD *)(v26 + 8);
      v28 = v36;
      *(_DWORD *)(v27 + 84) = 0;
      *(_DWORD *)(v27 + 80) = 0;
      *(_DWORD *)(v11 + 136) |= 0x10000000u;
      *(_QWORD *)(v11 + 112) = v28;
      NetioCopyNetBufferListInformation(v11, v6);
      v9 = a1;
LABEL_7:
      if ( qword_1C0221440 )
      {
        LOWORD(v34) = *(_WORD *)(v9 + 114);
        LOWORD(v33) = *(_WORD *)(v9 + 112);
        LOWORD(v30) = *(_WORD *)(v9 + 822);
        InetTraceBasicDataCore(
          &TcpInetTransport,
          1554LL,
          *(_QWORD *)(v9 + 856),
          *(unsigned int *)(*(_QWORD *)(v6 + 8) + 24LL),
          v30,
          **(_QWORD **)(**(_QWORD **)(v9 + 24) + 16LL),
          *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL),
          v33,
          v34);
      }
      v13 = *(_DWORD *)(v11 + 136) | 0x80000000;
      if ( *(int *)(v6 + 136) >= 0 )
        v13 = *(_DWORD *)(v11 + 136) & 0x7FFFFFFF;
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
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        a3 = (__int64 *)qword_1C0222198;
        v15 = (unsigned __int64)LockArray_high << 6;
        v16 = (char *)qword_1C0222198 + v15;
        if ( *(_QWORD *)((char *)qword_1C0222198 + v15 + 40) )
          **((_QWORD **)v16 + 6) = v6;
        else
          *(_QWORD *)((char *)qword_1C0222198 + v15 + 40) = v6;
        *((_QWORD *)v16 + 6) = v6;
        if ( !*(_DWORD *)((char *)a3 + v15) )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
        }
      }
      v9 = a1;
      goto LABEL_17;
    }
  }
  LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
  TcpDestroyMdlChain(v21, v24);
  return 3221225495LL;
}
