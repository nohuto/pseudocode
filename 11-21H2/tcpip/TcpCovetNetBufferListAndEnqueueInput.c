/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C
 * Callers:
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpBuildMdlChain @ 0x1C0044AE8 (TcpBuildMdlChain.c)
 *     TcpEnqueueTcbInput @ 0x1C0044BB0 (TcpEnqueueTcbInput.c)
 *     TcpDestroyMdlChain @ 0x1C008A5DC (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        unsigned int a6)
{
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rdi
  __int64 v16; // r13
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v24; // rax
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned int v35; // ebx
  int v36; // [rsp+28h] [rbp-38h]
  __int64 v37; // [rsp+40h] [rbp-20h] BYREF
  __int64 v38; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v39[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v41; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v42; // [rsp+B8h] [rbp+58h] BYREF

  LOBYTE(v42) = a4;
  v40 = a1;
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 64);
  v42 = 0;
  v37 = 0LL;
  *a5 = 0LL;
  if ( !v7
    || (v10 = *(_QWORD *)(v7 + 16)) == 0
    || *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v10 + 80) != TcpDelayedDeliveryCompletionRoutine
    || (v11 = *(_QWORD *)(v10 + 8), *(_DWORD *)(v11 + 40) >= 0x20000u)
    || (v12 = *(_QWORD *)(v10 + 112), v41 = v12, !v11) )
  {
    v24 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            4032LL,
            0LL,
            0LL,
            TcpDelayedDeliveryCompletionRoutine,
            0LL);
    v25 = v24;
    if ( !v24 )
      return 3221225495LL;
    v26 = *(_DWORD *)(v24 + 136);
    if ( *(int *)(a3 + 136) < 0 )
      v26 |= 0x80000000;
    *(_DWORD *)(v25 + 136) = v26 | 0x10000000;
    v27 = *(_QWORD *)(a3 + 8);
    v28 = *(unsigned int *)(v27 + 24);
    v38 = *(_QWORD *)(v27 + 8);
    LODWORD(v40) = *(_DWORD *)(v27 + 16);
    v29 = *(_QWORD *)(v25 + 8);
    v41 = *(_QWORD *)(v29 + 32);
    if ( v28 > 0xFC0 )
    {
      v39[0] = 0LL;
      v34 = TcpBuildMdlChain((unsigned int)(v28 - 4032), v39, a6);
      *(_QWORD *)v41 = v34;
      if ( !*(_QWORD *)v41 )
      {
        v35 = -1073741801;
LABEL_46:
        LOBYTE(v31) = 1;
        NetioDereferenceNetBufferList(v25, v31);
        return v35;
      }
      v30 = v39[0];
    }
    else
    {
      v30 = *(_QWORD *)(v29 + 8);
    }
    *(_QWORD *)(v25 + 112) = v30;
    *(_DWORD *)(v29 + 80) = 0;
    *(_DWORD *)(v29 + 40) = 0;
    *(_DWORD *)(v29 + 16) = 0;
    *(_DWORD *)(v29 + 24) = v28;
    LOBYTE(v36) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect(&v38, &v40, &v41, &v42, v28, v36, &v37);
    if ( v37 == v28 )
    {
      v32 = v42;
      v33 = *(_QWORD *)(v25 + 112);
      if ( !v42 )
        v32 = 4032;
      *(_DWORD *)(v33 + 40) = v32;
      TcpEnqueueTcbInput(v33, a2, v25, v25);
      goto LABEL_22;
    }
    v35 = -1073741823;
    goto LABEL_46;
  }
  v13 = *(_QWORD *)(a3 + 8);
  v14 = 0;
  v39[0] = 0LL;
  v15 = 0LL;
  v16 = *(unsigned int *)(v13 + 24);
  v38 = *(_QWORD *)(v13 + 8);
  LODWORD(v40) = *(_DWORD *)(v13 + 16);
  v17 = *(_DWORD *)(v12 + 40);
  if ( v17 >= 0xFC0 )
    goto LABEL_34;
  v42 = *(_DWORD *)(v12 + 40);
  v14 = v17;
  *(_DWORD *)(v12 + 40) = 4032;
  if ( !v42 )
    goto LABEL_34;
  if ( (unsigned __int64)v42 + v16 > 0xFC0 )
  {
    if ( v42 )
    {
      v18 = (unsigned int)v16 + v42 - 4032;
LABEL_11:
      v19 = TcpBuildMdlChain(v18, v39, a6);
      v6 = v19;
      if ( v19 )
      {
        *(_QWORD *)v41 = v19;
        v20 = v41;
        v15 = v39[0];
        if ( !v42 )
          v20 = v6;
        v41 = v20;
        goto LABEL_15;
      }
      if ( v42 )
        *(_DWORD *)(v41 + 40) = v42;
      return 3221225495LL;
    }
LABEL_34:
    v18 = (unsigned int)v16;
    goto LABEL_11;
  }
LABEL_15:
  RtlCopyMdlToMdlIndirect(&v38, &v40, &v41, &v42, v16, (*(_DWORD *)(a3 + 144) & 8) != 0, &v37);
  if ( v37 == v16 )
  {
    if ( v15 )
      *(_QWORD *)(v10 + 112) = v15;
    v21 = v42;
    if ( !v42 )
      v21 = 4032;
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v21;
    *(_DWORD *)(v11 + 24) += v16;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
LABEL_22:
    v22 = a6;
    *(_QWORD *)a3 = 0LL;
    TcpNetBufferListChainDelay(a3, a3, v22);
    *a5 = v37;
    return 0LL;
  }
  if ( v15 )
  {
    if ( v14 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v14;
    TcpDestroyMdlChain(v6, a6);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v14;
  }
  return 3221225473LL;
}
