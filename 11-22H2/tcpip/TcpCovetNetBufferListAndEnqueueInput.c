/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60
 * Callers:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     TcpBuildMdlChain @ 0x1C00B7D6C (TcpBuildMdlChain.c)
 *     TcpDeferExecution @ 0x1C00BEF04 (TcpDeferExecution.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     TcpDestroyMdlChain @ 0x1C014B724 (TcpDestroyMdlChain.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6)
{
  __int64 v6; // r9
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 (__fastcall **v14)(_QWORD, _QWORD); // rcx
  __int64 v15; // r8
  unsigned int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r13d
  __int64 v22; // r9
  unsigned int v23; // esi
  int v24; // esi
  __int64 v25; // rcx
  __int64 *v26; // r12
  char *v27; // rbx
  PVOID v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v31; // edx
  unsigned int v32; // eax
  char *v33; // r8
  unsigned __int64 v34; // rcx
  char *v35; // rdx
  _DWORD *v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // r12
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdi
  unsigned int v49; // edi
  _QWORD *v50; // rdi
  _QWORD *i; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v53; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v55; // [rsp+28h] [rbp-58h]
  unsigned int v56; // [rsp+40h] [rbp-40h]
  __int64 v57; // [rsp+48h] [rbp-38h] BYREF
  __int64 v58; // [rsp+50h] [rbp-30h] BYREF
  __int64 v59; // [rsp+58h] [rbp-28h] BYREF
  __int64 v60; // [rsp+60h] [rbp-20h] BYREF
  __int64 v61; // [rsp+68h] [rbp-18h]
  __int64 v62; // [rsp+70h] [rbp-10h] BYREF
  __int64 v63; // [rsp+78h] [rbp-8h]
  int v65; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v66; // [rsp+D8h] [rbp+58h] BYREF

  v6 = 0LL;
  v62 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v58 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v66 = 0;
  v14 = (__int64 (__fastcall **)(_QWORD, _QWORD))TcpAllocHooksDispatch;
  v15 = 0LL;
  v57 = 0LL;
  v16 = TcpAllocHooksDispatch != 0 ? 4096 : 4032;
  *a5 = 0LL;
  v17 = *(_QWORD *)(a2 + 64);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 16);
    if ( v18 )
    {
      v10 = v18;
      if ( *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v18 + 80) == TcpDelayedDeliveryCompletionRoutine )
      {
        v19 = *(_QWORD *)(v18 + 8);
        if ( *(_DWORD *)(v19 + 40) < 0x20000u )
        {
          v15 = *(_QWORD *)(v10 + 112);
          v6 = v19;
          v57 = v15;
          v62 = v19;
        }
      }
    }
  }
  if ( !v6 )
  {
    if ( v14 )
    {
      v47 = (*v14)(v16, *(_QWORD *)(a1 + 856));
      v48 = v47;
      if ( v47 )
      {
        v9 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
               TcpDelayedDeliveryCompletionRoutine,
               0LL,
               v47,
               0LL,
               v16,
               1);
        if ( !v9 )
          (*(void (__fastcall **)(__int64))(TcpAllocHooksDispatch + 8))(v48);
      }
    }
    else
    {
      v55 = 0;
      v9 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpDelayedDeliveryNblPool, v16, 0LL);
    }
    if ( !v9 )
      return 3221225495LL;
    v37 = (_DWORD *)(v9 + 136);
    if ( *(int *)(a3 + 136) < 0 )
      *v37 |= 0x80000000;
    *v37 |= 0x10000000u;
    v38 = *(_QWORD *)(a3 + 8);
    v21 = a6;
    v39 = *(unsigned int *)(v38 + 24);
    v60 = *(_QWORD *)(v38 + 8);
    v65 = *(_DWORD *)(v38 + 16);
    v40 = *(_QWORD *)(v9 + 8);
    v57 = *(_QWORD *)(v40 + 32);
    if ( v39 > v16 )
    {
      v62 = 0LL;
      v45 = TcpBuildMdlChain((unsigned int)v39 - v16, &v62, a6, *(_QWORD *)(a1 + 856));
      v42 = 0LL;
      *(_QWORD *)v57 = v45;
      if ( !*(_QWORD *)v57 )
      {
        v49 = -1073741801;
        goto LABEL_73;
      }
      v41 = v62;
    }
    else
    {
      v41 = *(_QWORD *)(v40 + 8);
    }
    *(_QWORD *)(v9 + 112) = v41;
    *(_QWORD *)(v40 + 80) = 0LL;
    *(_DWORD *)(v40 + 40) = 0;
    *(_DWORD *)(v40 + 16) = 0;
    *(_DWORD *)(v40 + 24) = v39;
    LOBYTE(v55) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect(&v60, &v65, &v57, &v66, v39, v55, &v58);
    if ( v58 == v39 )
    {
      v43 = v66;
      if ( !v66 )
        v43 = v16;
      *(_DWORD *)(*(_QWORD *)(v9 + 112) + 40LL) = v43;
      v44 = *(_QWORD *)(a2 + 64);
      if ( v44 )
      {
        if ( *(_QWORD *)(v44 + 8) )
        {
          **(_QWORD **)(v44 + 16) = v9;
          goto LABEL_50;
        }
      }
      else
      {
        v50 = (_QWORD *)(a2 + 40);
        for ( i = *(_QWORD **)(a2 + 40); i; i = (_QWORD *)*i )
          v50 = i;
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
        v53 = ExAllocateFromLookasideListEx(ListIndex);
        *v50 = v53;
        if ( !v53 )
          goto LABEL_31;
        *(_QWORD *)(a2 + 64) = v53;
        *v53 = 0LL;
        v44 = *(_QWORD *)(a2 + 64);
      }
      *(_QWORD *)(v44 + 8) = v9;
LABEL_50:
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v9;
LABEL_31:
      v33 = (char *)qword_1C0222198;
      v34 = (unsigned __int64)v21 << 6;
      *(_QWORD *)a3 = 0LL;
      v35 = &v33[v34];
      if ( *(_QWORD *)&v33[v34 + 40] )
        **((_QWORD **)v35 + 6) = a3;
      else
        *(_QWORD *)&v33[v34 + 40] = a3;
      *((_QWORD *)v35 + 6) = a3;
      if ( !*(_DWORD *)&v33[v34] )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v21, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v21);
      }
      *a5 = v58;
      return 0LL;
    }
    v49 = -1073741823;
LABEL_73:
    LOBYTE(v42) = 1;
    NetioDereferenceNetBufferList(v9, v42);
    return v49;
  }
  v20 = *(_QWORD *)(a3 + 8);
  v21 = a6;
  v56 = 0;
  v22 = *(unsigned int *)(v20 + 24);
  v60 = *(_QWORD *)(v20 + 8);
  v65 = *(_DWORD *)(v20 + 16);
  v23 = *(_DWORD *)(v15 + 40);
  v61 = v22;
  if ( v23 >= v16 )
    goto LABEL_10;
  v66 = v23;
  *(_DWORD *)(v15 + 40) = v16;
  v8 = v66;
  v56 = v23;
  if ( !v66 )
    goto LABEL_54;
  if ( v22 + (unsigned __int64)v66 > v16 )
  {
LABEL_10:
    if ( v8 )
    {
      v24 = v8 + v22 - v16;
      goto LABEL_12;
    }
LABEL_54:
    v24 = v22;
LABEL_12:
    v25 = *(_QWORD *)(a1 + 856);
    v26 = &v59;
    v59 = 0LL;
    v63 = v25;
    while ( 1 )
    {
      if ( TcpAllocHooksDispatch )
      {
        v46 = (*(__int64 (__fastcall **)(__int64, __int64))TcpAllocHooksDispatch)(4096LL, v25);
        *v26 = v46;
        v9 = v46;
        if ( !v46 )
          goto LABEL_63;
        v29 = -4096;
      }
      else
      {
        v27 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(v21 + 1);
        if ( !v27[176] )
          PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v27 + 64));
        v28 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
        if ( !v28 )
        {
LABEL_63:
          if ( v59 )
            TcpDestroyMdlChain(v59, v21);
          goto LABEL_65;
        }
        v9 = (__int64)v28 - 64;
        v29 = -4032;
        *v26 = v9;
      }
      v24 += v29;
      if ( v24 <= 0 )
        break;
      v25 = v63;
      v26 = (__int64 *)v9;
    }
    v11 = v59;
    if ( v59 )
    {
      v23 = v56;
      v22 = v61;
      *(_QWORD *)v57 = v59;
      v30 = v57;
      if ( !v66 )
        v30 = v11;
      v57 = v30;
      goto LABEL_24;
    }
LABEL_65:
    if ( v66 )
      *(_DWORD *)(v57 + 40) = v66;
    return 3221225495LL;
  }
LABEL_24:
  RtlCopyMdlToMdlIndirect(&v60, &v65, &v57, &v66, v22, (*(_DWORD *)(a3 + 144) & 8) != 0, &v58);
  v31 = v61;
  if ( v58 == v61 )
  {
    if ( v9 )
      *(_QWORD *)(v10 + 112) = v9;
    v32 = v66;
    if ( !v66 )
      v32 = v16;
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v32;
    *(_DWORD *)(v62 + 24) += v31;
    if ( *(int *)(a3 + 136) < 0 )
      *(_DWORD *)(v10 + 136) |= 0x80000000;
    goto LABEL_31;
  }
  if ( v9 )
  {
    if ( v23 )
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v23;
    TcpDestroyMdlChain(v11, v21);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v23;
  }
  return 3221225473LL;
}
