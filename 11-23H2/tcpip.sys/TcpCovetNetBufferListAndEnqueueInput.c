/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput
 * Callers:
 *     TcpDeliverReceive
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     TcpBuildMdlChain
 *     TcpDeferExecution
 *     TcpDestroyMdlChain
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6)
{
  __int64 v6; // r9
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rdi
  _QWORD *v11; // r12
  _QWORD *v14; // rcx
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
  _QWORD *v26; // r12
  char *v27; // rbx
  PVOID v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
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
  _QWORD *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdi
  unsigned int v49; // edi
  _QWORD *v50; // rdi
  _QWORD *i; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v53; // rax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v55; // [rsp+20h] [rbp-60h]
  __int64 v56; // [rsp+28h] [rbp-58h]
  unsigned int v57; // [rsp+40h] [rbp-40h]
  _QWORD *v58; // [rsp+48h] [rbp-38h] BYREF
  __int64 v59; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v60; // [rsp+58h] [rbp-28h] BYREF
  __int64 v61; // [rsp+60h] [rbp-20h] BYREF
  __int64 v62; // [rsp+68h] [rbp-18h]
  __int64 v63; // [rsp+70h] [rbp-10h] BYREF
  __int64 v64; // [rsp+78h] [rbp-8h]
  int v66; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v67; // [rsp+D8h] [rbp+58h] BYREF

  v6 = 0LL;
  v63 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v59 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v67 = 0;
  v14 = TcpAllocHooksDispatch;
  v15 = 0LL;
  v58 = 0LL;
  v16 = TcpAllocHooksDispatch != 0LL ? 4096 : 4032;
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
          v58 = (_QWORD *)v15;
          v63 = v19;
        }
      }
    }
  }
  if ( !v6 )
  {
    if ( v14 )
    {
      v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD))*v14)(v16, *(_QWORD *)(a1 + 856));
      v48 = v47;
      if ( v47 )
      {
        LOBYTE(v56) = 1;
        LODWORD(v55) = v16;
        v9 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
               (__int64)TcpDelayedDeliveryCompletionRoutine,
               0LL,
               v47,
               0LL,
               v55,
               v56);
        if ( !v9 )
        {
          ((void (__fastcall *)(__int64))TcpAllocHooksDispatch[1])(v48);
        }
      }
    }
    else
    {
      v9 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
             TcpDelayedDeliveryNblPool,
             v16,
             0LL,
             0LL,
             (__int64)TcpDelayedDeliveryCompletionRoutine,
             0LL);
    }
    if ( !v9 )
    {
      return 3221225495LL;
    }
    v37 = (_DWORD *)(v9 + 136);
    if ( *(int *)(a3 + 136) < 0 )
    {
      *v37 |= 0x80000000;
    }
    *v37 |= 0x10000000u;
    v38 = *(_QWORD *)(a3 + 8);
    v21 = a6;
    v39 = *(unsigned int *)(v38 + 24);
    v61 = *(_QWORD *)(v38 + 8);
    v66 = *(_DWORD *)(v38 + 16);
    v40 = *(_QWORD *)(v9 + 8);
    v58 = *(_QWORD **)(v40 + 32);
    if ( v39 > v16 )
    {
      v63 = 0LL;
      v45 = TcpBuildMdlChain((unsigned int)v39 - v16, &v63, a6, *(_QWORD *)(a1 + 856));
      v42 = 0LL;
      *v58 = v45;
      if ( !*v58 )
      {
        v49 = -1073741801;
        goto LABEL_73;
      }
      v41 = v63;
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
    LOBYTE(v56) = (*(_DWORD *)(a3 + 144) & 8) != 0;
    RtlCopyMdlToMdlIndirect((__int64)&v61, (__int64)&v66, (__int64)&v58, (__int64)&v67, v39, v56, (__int64)&v59);
    if ( v59 == v39 )
    {
      v43 = v67;
      if ( !v67 )
      {
        v43 = v16;
      }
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
        {
          v50 = i;
        }
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
        v53 = ExAllocateFromLookasideListEx(ListIndex);
        *v50 = v53;
        if ( !v53 )
        {
          goto LABEL_31;
        }
        *(_QWORD *)(a2 + 64) = v53;
        *v53 = 0LL;
        v44 = *(_QWORD *)(a2 + 64);
      }
      *(_QWORD *)(v44 + 8) = v9;
LABEL_50:
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = v9;
LABEL_31:
      v33 = (char *)qword_1C0223158;
      v34 = (unsigned __int64)v21 << 6;
      *(_QWORD *)a3 = 0LL;
      v35 = &v33[v34];
      if ( *(_QWORD *)&v33[v34 + 40] )
      {
        **((_QWORD **)v35 + 6) = a3;
      }
      else
      {
        *(_QWORD *)&v33[v34 + 40] = a3;
      }
      *((_QWORD *)v35 + 6) = a3;
      if ( !*(_DWORD *)&v33[v34] )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v21, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v21);
      }
      *a5 = v59;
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
  v57 = 0;
  v22 = *(unsigned int *)(v20 + 24);
  v61 = *(_QWORD *)(v20 + 8);
  v66 = *(_DWORD *)(v20 + 16);
  v23 = *(_DWORD *)(v15 + 40);
  v62 = v22;
  if ( v23 >= v16 )
  {
    goto LABEL_10;
  }
  v67 = v23;
  *(_DWORD *)(v15 + 40) = v16;
  v8 = v67;
  v57 = v23;
  if ( !v67 )
  {
    goto LABEL_54;
  }
  if ( v22 + (unsigned __int64)v67 > v16 )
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
    v26 = &v60;
    v60 = 0LL;
    v64 = v25;
    while ( 1 )
    {
      if ( TcpAllocHooksDispatch )
      {
        v46 = ((__int64 (__fastcall *)(__int64, __int64))*TcpAllocHooksDispatch)(4096LL, v25);
        *v26 = v46;
        v9 = v46;
        if ( !v46 )
        {
          goto LABEL_63;
        }
        v29 = -4096;
      }
      else
      {
        v27 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(v21 + 1);
        if ( !v27[176] )
        {
          PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v27 + 64));
        }
        v28 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
        if ( !v28 )
        {
LABEL_63:
          if ( v60 )
          {
            TcpDestroyMdlChain(v60, v21);
          }
          goto LABEL_65;
        }
        v9 = (__int64)v28 - 64;
        v29 = -4032;
        *v26 = v9;
      }
      v24 += v29;
      if ( v24 <= 0 )
      {
        break;
      }
      v25 = v64;
      v26 = (_QWORD *)v9;
    }
    v11 = v60;
    if ( v60 )
    {
      v23 = v57;
      v22 = v62;
      *v58 = v60;
      v30 = v58;
      if ( !v67 )
      {
        v30 = v11;
      }
      v58 = v30;
      goto LABEL_24;
    }
LABEL_65:
    if ( v67 )
    {
      *((_DWORD *)v58 + 10) = v67;
    }
    return 3221225495LL;
  }
LABEL_24:
  LOBYTE(v56) = (*(_DWORD *)(a3 + 144) & 8) != 0;
  RtlCopyMdlToMdlIndirect((__int64)&v61, (__int64)&v66, (__int64)&v58, (__int64)&v67, v22, v56, (__int64)&v59);
  v31 = v62;
  if ( v59 == v62 )
  {
    if ( v9 )
    {
      *(_QWORD *)(v10 + 112) = v9;
    }
    v32 = v67;
    if ( !v67 )
    {
      v32 = v16;
    }
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v32;
    *(_DWORD *)(v63 + 24) += v31;
    if ( *(int *)(a3 + 136) < 0 )
    {
      *(_DWORD *)(v10 + 136) |= 0x80000000;
    }
    goto LABEL_31;
  }
  if ( v9 )
  {
    if ( v23 )
    {
      *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v23;
    }
    TcpDestroyMdlChain(v11, v21);
    **(_QWORD **)(v10 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 112) + 40LL) = v23;
  }
  return 3221225473LL;
}
