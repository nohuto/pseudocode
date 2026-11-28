/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005ABB0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C005A1D0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     FlpParsePacket @ 0x1C005AF90 (FlpParsePacket.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3740 (FlpLogPacketDiscardWithType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     FlpAcceptPacket @ 0x1C01BEAC8 (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01BEE24 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BEEA0 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01BF00C (FlpUpdateSlowPathCounters.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4, int a5)
{
  _QWORD *v6; // rdi
  ULONG v7; // r15d
  ULONG v8; // r14d
  __int64 v11; // rax
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // r12
  __int64 v16; // rbx
  int v17; // eax
  int v18; // r14d
  ULONG v19; // edx
  struct _NET_BUFFER *v20; // rcx
  ULONG v21; // edi
  _QWORD *v22; // r14
  _QWORD *v23; // r15
  __int64 *v24; // r12
  __int64 *v25; // rbx
  ULONG v26; // r13d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  bool v28; // r12
  __int64 v29; // rcx
  __int64 (__fastcall *v30)(); // rax
  bool v31; // r13
  _QWORD *v32; // r15
  __int64 *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rbx
  _QWORD *v37; // rdi
  _QWORD *v38; // rbx
  int v39; // edi
  __int64 (__fastcall *v40)(); // rdx
  unsigned __int16 v41; // r15
  ULONG v42; // r13d
  __int64 v43; // rbx
  ULONG v44; // r14d
  __int64 (__fastcall *v45)(); // rax
  __int64 v46; // rcx
  __int64 v47; // rbx
  _QWORD *v48; // rdi
  _QWORD *i; // rbx
  ULONG Count; // [rsp+40h] [rbp-61h] BYREF
  ULONG v51; // [rsp+44h] [rbp-5Dh]
  unsigned __int16 v52; // [rsp+48h] [rbp-59h] BYREF
  __int16 v53; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned __int16 v54; // [rsp+50h] [rbp-51h]
  ULONG v55; // [rsp+54h] [rbp-4Dh]
  int v56; // [rsp+58h] [rbp-49h]
  _QWORD *v57; // [rsp+60h] [rbp-41h] BYREF
  _QWORD *v58; // [rsp+68h] [rbp-39h]
  __int64 v59; // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v60; // [rsp+78h] [rbp-29h] BYREF
  __int64 *v61; // [rsp+80h] [rbp-21h]
  int v62; // [rsp+88h] [rbp-19h] BYREF
  ULONG v63; // [rsp+8Ch] [rbp-15h]
  _QWORD **v64; // [rsp+90h] [rbp-11h]
  __int64 v65; // [rsp+98h] [rbp-9h] BYREF
  _QWORD *v66; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v67; // [rsp+A8h] [rbp+7h] BYREF
  bool v68; // [rsp+100h] [rbp+5Fh]
  bool v69; // [rsp+108h] [rbp+67h]

  v67 = 0LL;
  v6 = 0LL;
  v62 = 0;
  v7 = 0;
  v52 = 0;
  v8 = 0;
  v53 = 0;
  v66 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v55 = 0;
  Count = 0;
  v51 = 0;
  v68 = KeGetCurrentIrql() >= 2u;
  v69 = a3 == 0;
  v11 = *(_QWORD *)(a1 + 32);
  v65 = 0LL;
  v54 = *(_WORD *)(v11 + 92);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v14 = CurrentProcessorNumber;
  v15 = &v57;
  v63 = CurrentProcessorNumber;
  v16 = (__int64)a2;
  v64 = &v57;
  v58 = &v66;
  v61 = &v59;
  v17 = a5 & 2;
  v56 = v17;
  if ( !a2 )
  {
    v26 = 0;
    v25 = &v59;
LABEL_22:
    *a4 += v7;
    if ( v6 )
    {
      *v15 = 0LL;
      v28 = v68;
      if ( *(_DWORD *)(a1 + 1380) )
      {
        if ( v57 )
        {
          v41 = v54;
          v42 = v63;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v57,
              v68,
              (unsigned int)&v60,
              (__int64)&Count,
              (__int64)&v65);
            v43 = v65;
            if ( v65 )
            {
              v44 = Count;
              FlpUpdateSlowPathCounters(v42, v41, Count, a5, v68);
              v45 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
              v46 = *(_QWORD *)(v43 + 88);
              if ( v45 == IpFlcReceivePackets )
                IppReceivePackets(v46, v60, v68, 0);
              else
                ((void (__fastcall *)(__int64, _QWORD *, bool))v45)(v46, v60, v68);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v43 + 32), v44);
            }
            else
            {
              FlpLogPacketDiscardWithType(
                *(_QWORD *)(a1 + 208),
                (_DWORD)v60,
                1,
                Count,
                14,
                *(_DWORD *)(a1 + 996),
                3,
                -536854527);
              NetioDereferenceNetBufferListChain(v60, v68);
            }
          }
          while ( v57 );
          v26 = v51;
          v25 = v61;
        }
      }
      else
      {
        if ( v54 == 2 )
        {
          if ( v68 )
          {
            if ( v17 )
              *((_QWORD *)TcpipGlobalCounters + 40 * v14 + 1) += v8;
            *((_QWORD *)TcpipGlobalCounters + 40 * v14 + 2) += v8;
          }
          else
          {
            if ( v17 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v8);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v8);
          }
        }
        else if ( v54 == 23 )
        {
          if ( v68 )
          {
            if ( v17 )
              *((_QWORD *)TcpipGlobalCounters + 40 * v14 + 5) += v8;
            *((_QWORD *)TcpipGlobalCounters + 40 * v14 + 6) += v8;
          }
          else
          {
            if ( v17 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v8);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v8);
          }
        }
        v29 = *(_QWORD *)(a1 + 224);
        v30 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
        if ( v30 == IpFlcReceivePackets )
          IppReceivePackets(v29, v57, v68, 0);
        else
          ((void (__fastcall *)(__int64, _QWORD *, bool))v30)(v29, v57, v68);
      }
    }
    else
    {
      v28 = v68;
    }
    if ( v59 )
    {
      *v25 = 0LL;
      if ( *(_DWORD *)(a1 + 1380) )
      {
        while ( v59 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v59,
            v28,
            (unsigned int)&v60,
            (__int64)&Count,
            (__int64)&v65);
          v47 = v65;
          if ( v65 )
          {
            (*(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)(a1 + 32) + 416LL))(v65, v60, v28);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v47 + 32), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(a1 + 208),
              (_DWORD)v60,
              1,
              Count,
              14,
              *(_DWORD *)(a1 + 996),
              7,
              -536854527);
            NetioDereferenceNetBufferListChain(v60, v28);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(a1 + 32) + 416LL))(*(_QWORD *)(a1 + 208), v59, v28);
      }
    }
    if ( v26 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v26);
    v31 = v69;
    v32 = v58;
    goto LABEL_35;
  }
  while ( 1 )
  {
    a2 = (_QWORD *)*a2;
    if ( **(_QWORD **)(v16 + 8) )
    {
      FlpLogPacketDiscardWithType(
        *(_QWORD *)(a1 + 208),
        v16,
        1,
        1,
        15,
        0,
        *(_DWORD *)(*(_QWORD *)(a1 + 208) + 164LL),
        -536854527);
      if ( !v56 )
        goto LABEL_55;
    }
    else if ( (unsigned __int8)FlpParsePacket(
                                 (unsigned int)&v67,
                                 (unsigned int)&v62,
                                 (unsigned int)&v52,
                                 (unsigned int)&v53,
                                 a1,
                                 v16)
           && ((v18 = v62, (*(_DWORD *)(a1 + 236) & 0x10024) == 0)
            || (*(_DWORD *)(a1 + 1032) & 0x20) != 0
            || (unsigned __int8)FlpAcceptPacket(v67, v62, a1, v68, 0, v16)) )
    {
      if ( !v56 )
      {
        if ( !v69 )
          NetioInitializeNetBufferListContext(v16, 0LL, a3, a1);
        *(_DWORD *)(v16 + 136) |= 0x20000000u;
LABEL_9:
        if ( *(_DWORD *)(a1 + 1012) != 131 || *(_DWORD *)(a1 + 1016) == 15 )
          *(_QWORD *)(v16 + 272) = *(unsigned int *)(a1 + 952);
        if ( v18 )
          *(_DWORD *)(v16 + 136) |= 0x40000000u;
        v19 = v52;
        ++v7;
        v20 = *(struct _NET_BUFFER **)(v16 + 8);
        v55 = v7;
        *(_DWORD *)(v16 + 140) = 0;
        if ( v19 )
        {
          v13 = v19 + v20->CurrentMdlOffset;
          if ( (unsigned int)v13 >= *(_DWORD *)(v20->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v20, v19, 0, 0LL);
          }
          else
          {
            v20->DataOffset += v19;
            v20->DataLength -= v19;
            v20->CurrentMdlOffset = v13;
          }
        }
        if ( v53 != 2054 )
        {
          ++Count;
          *v15 = v16;
          v15 = (_QWORD *)v16;
          v64 = (_QWORD **)v16;
          goto LABEL_18;
        }
        v33 = v61;
        v61 = (__int64 *)v16;
LABEL_39:
        *v33 = v16;
        goto LABEL_18;
      }
      v34 = v16;
      v35 = NetioAllocateAndReferenceCopyNetBufferListEx(v16, FlpFreeNetBufferListChain, a1, v68);
      v16 = v35;
      if ( v35 )
      {
        NetioCopyNetBufferListInformation(v35, v34);
        ++v51;
        goto LABEL_9;
      }
      FlpLogPacketDiscardWithType(
        *(_QWORD *)(a1 + 208),
        v34,
        1,
        1,
        7,
        0,
        *(_DWORD *)(*(_QWORD *)(a1 + 208) + 164LL),
        -536854527);
    }
    else if ( !v56 )
    {
LABEL_55:
      v33 = v58;
      v58 = (_QWORD *)v16;
      goto LABEL_39;
    }
LABEL_18:
    v21 = v7;
    v22 = v58;
    v23 = v15;
    v24 = v61;
    v16 = (__int64)a2;
    if ( !a2 )
      break;
    v7 = v55;
    v15 = v64;
  }
  v25 = v61;
  v26 = v51;
  v64 = (_QWORD **)v23;
  v55 = v21;
  if ( !v21
    || (v27 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 80),
        v64 = (_QWORD **)v23,
        v55 = v21,
        ExAcquireRundownProtectionCacheAwareEx(v27, v21)) )
  {
    v6 = v57;
    v7 = v55;
    v15 = v64;
    v8 = Count;
    v17 = v56;
    v14 = v63;
    goto LABEL_22;
  }
  if ( v57 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 208), (_DWORD)v57, 1, Count, 8, 0, 3, -536854527);
  v36 = v59;
  if ( v59 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 208), v59, 1, v21 - Count, 8, 0, 7, -536854527);
  v31 = v69;
  *v23 = v36;
  v32 = v22;
  v37 = v57;
  *v24 = 0LL;
  v38 = v37;
  if ( v37 )
  {
    v39 = v56;
    do
    {
      if ( !v69 )
      {
        v40 = FlpCompleteNdisNetBufferListChain;
        if ( v39 )
          v40 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
        NetioUpdateNetBufferListContext(v38, v40, a1);
      }
      v38 = (_QWORD *)*v38;
    }
    while ( v38 );
    v37 = v57;
  }
  v28 = v68;
  NetioDereferenceNetBufferListChain(v37, v68);
LABEL_35:
  if ( v66 )
  {
    *v32 = 0LL;
    v48 = v66;
    for ( i = v66; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL, v13);
    if ( v31 )
      NetioDereferenceNetBufferListChain(v48, v28);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v48, v28);
  }
}
