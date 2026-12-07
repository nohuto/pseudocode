/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpAcceptPacket
 *     FlpLogPacketDiscardWithType
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpParsePacket
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlpUpdateSlowPathCounters
 *     IppReceivePackets
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4, char a5)
{
  NET_BUFFER_LIST *v6; // rdi
  ULONG v7; // r15d
  ULONG v8; // r14d
  __int64 v11; // rax
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // rdx
  NET_BUFFER_LIST **v14; // r12
  __int64 v15; // rbx
  int v16; // eax
  int v17; // r14d
  ULONG v18; // edx
  _NET_BUFFER *v19; // rcx
  ULONG v20; // r8d
  ULONG v21; // edi
  _QWORD *v22; // r14
  NET_BUFFER_LIST **v23; // r15
  NET_BUFFER_LIST **v24; // r12
  NET_BUFFER_LIST **v25; // rbx
  ULONG v26; // r13d
  _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  unsigned __int8 v28; // r12
  __int64 v29; // rcx
  __int64 (__fastcall *v30)(); // rax
  bool v31; // r13
  _QWORD *v32; // r15
  __int64 *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  NET_BUFFER_LIST *v36; // rbx
  NET_BUFFER_LIST *v37; // rdi
  SLIST_HEADER *Alignment; // rbx
  int v39; // edi
  __int64 (__fastcall *v40)(); // rdx
  __int16 v41; // r15
  unsigned int v42; // r13d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v43; // rbx
  ULONG v44; // r14d
  __int64 (__fastcall *v45)(); // rax
  __int64 Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v47; // rbx
  _NET_BUFFER_LIST *v48; // rdi
  SLIST_HEADER *v49; // rbx
  ULONG Count; // [rsp+40h] [rbp-61h] BYREF
  ULONG v51; // [rsp+44h] [rbp-5Dh]
  unsigned __int16 v52[2]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 v53; // [rsp+4Ch] [rbp-55h] BYREF
  __int16 v54; // [rsp+50h] [rbp-51h]
  ULONG v55; // [rsp+54h] [rbp-4Dh]
  int v56; // [rsp+58h] [rbp-49h]
  NET_BUFFER_LIST *v57; // [rsp+60h] [rbp-41h] BYREF
  _QWORD *v58; // [rsp+68h] [rbp-39h]
  NET_BUFFER_LIST *v59; // [rsp+70h] [rbp-31h] BYREF
  NET_BUFFER_LIST *v60; // [rsp+78h] [rbp-29h] BYREF
  NET_BUFFER_LIST **v61; // [rsp+80h] [rbp-21h]
  int v62; // [rsp+88h] [rbp-19h] BYREF
  ULONG v63; // [rsp+8Ch] [rbp-15h]
  NET_BUFFER_LIST **v64; // [rsp+90h] [rbp-11h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v65; // [rsp+98h] [rbp-9h] BYREF
  _NET_BUFFER_LIST *v66; // [rsp+A0h] [rbp-1h] BYREF
  char *v67; // [rsp+A8h] [rbp+7h] BYREF
  bool v68; // [rsp+100h] [rbp+5Fh]
  bool v69; // [rsp+108h] [rbp+67h]

  v67 = 0LL;
  v6 = 0LL;
  v62 = 0;
  v7 = 0;
  v52[0] = 0;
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
  v13 = CurrentProcessorNumber;
  v14 = &v57;
  v63 = CurrentProcessorNumber;
  v15 = (__int64)a2;
  v64 = &v57;
  v58 = &v66;
  v61 = &v59;
  v16 = a5 & 2;
  v56 = v16;
  if ( !a2 )
  {
    v26 = 0;
    v25 = &v59;
LABEL_22:
    *a4 += v7;
    if ( v6 )
    {
      *v14 = 0LL;
      v28 = v68;
      if ( *(_DWORD *)(a1 + 1380) )
      {
        if ( v57 )
        {
          v41 = v54;
          v42 = v63;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(a1, (_QWORD ***)&v57, v68, &v60, &Count, &v65);
            v43 = v65;
            if ( v65 )
            {
              v44 = Count;
              FlpUpdateSlowPathCounters(v42, v41, Count, a5, v68);
              v45 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
              Signature = v43[3].Signature;
              if ( v45 == IpFlcReceivePackets )
              {
                IppReceivePackets(Signature, v60, v68, 0);
              }
              else
              {
                ((void (__fastcall *)(__int64, NET_BUFFER_LIST *, bool))v45)(Signature, v60, v68);
              }
              ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v43[1].Linkage.Blink, v44);
            }
            else
            {
              FlpLogPacketDiscardWithType(
                *(_QWORD *)(a1 + 208),
                (__int64)v60,
                1,
                Count,
                14,
                *(_DWORD *)(a1 + 996),
                3,
                -536854527);
              NetioDereferenceNetBufferListChain((__int64)v60, v68);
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
            if ( v16 )
            {
              *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 1) += v8;
            }
            *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 2) += v8;
          }
          else
          {
            if ( v16 )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v8);
            }
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v8);
          }
        }
        else if ( v54 == 23 )
        {
          if ( v68 )
          {
            if ( v16 )
            {
              *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 5) += v8;
            }
            *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 6) += v8;
          }
          else
          {
            if ( v16 )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v8);
            }
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v8);
          }
        }
        v29 = *(_QWORD *)(a1 + 224);
        v30 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
        if ( v30 == IpFlcReceivePackets )
        {
          IppReceivePackets(v29, v57, v68, 0);
        }
        else
        {
          ((void (__fastcall *)(__int64, NET_BUFFER_LIST *, bool))v30)(v29, v57, v68);
        }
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
          FlpSplitNetBufferListChainByIsolationId(a1, (_QWORD ***)&v59, v28, &v60, &Count, &v65);
          v47 = v65;
          if ( v65 )
          {
            (*(void (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, NET_BUFFER_LIST *, _QWORD))(*(_QWORD *)(a1 + 32)
                                                                                             + 416LL))(
              v65,
              v60,
              v28);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v47[1].Linkage.Blink, Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(a1 + 208),
              (__int64)v60,
              1,
              Count,
              14,
              *(_DWORD *)(a1 + 996),
              7,
              -536854527);
            NetioDereferenceNetBufferListChain((__int64)v60, v28);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, NET_BUFFER_LIST *, _QWORD))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 208),
          v59,
          v28);
      }
    }
    if ( v26 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), v26);
    }
    v31 = v69;
    v32 = v58;
    goto LABEL_35;
  }
  while ( 1 )
  {
    a2 = (_QWORD *)*a2;
    if ( **(_QWORD **)(v15 + 8) )
    {
      FlpLogPacketDiscardWithType(
        *(_QWORD *)(a1 + 208),
        v15,
        1,
        1,
        15,
        0,
        *(_DWORD *)(*(_QWORD *)(a1 + 208) + 164LL),
        -536854527);
      if ( !v56 )
      {
        goto LABEL_55;
      }
    }
    else if ( FlpParsePacket(&v67, &v62, v52, &v53, a1, v15)
           && ((v17 = v62, (*(_DWORD *)(a1 + 236) & 0x10024) == 0)
            || (*(_DWORD *)(a1 + 1032) & 0x20) != 0
            || FlpAcceptPacket(v67, v62, a1, v68, 0, v15)) )
    {
      if ( !v56 )
      {
        if ( !v69 )
        {
          NetioInitializeNetBufferListContext(v15, 0LL, a3, a1);
        }
        *(_DWORD *)(v15 + 136) |= 0x20000000u;
LABEL_9:
        if ( *(_DWORD *)(a1 + 1012) != 131 || *(_DWORD *)(a1 + 1016) == 15 )
        {
          *(_QWORD *)(v15 + 272) = *(unsigned int *)(a1 + 952);
        }
        if ( v17 )
        {
          *(_DWORD *)(v15 + 136) |= 0x40000000u;
        }
        v18 = v52[0];
        ++v7;
        v19 = *(_NET_BUFFER **)(v15 + 8);
        v55 = v7;
        *(_DWORD *)(v15 + 140) = 0;
        if ( v18 )
        {
          v20 = v18 + v19->CurrentMdlOffset;
          if ( v20 >= *(_DWORD *)(v19->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v19, v18, 0, 0LL);
          }
          else
          {
            v19->DataOffset += v18;
            v19->DataLength -= v18;
            v19->CurrentMdlOffset = v20;
          }
        }
        if ( v53 != 2054 )
        {
          ++Count;
          *v14 = (NET_BUFFER_LIST *)v15;
          v14 = (NET_BUFFER_LIST **)v15;
          v64 = (NET_BUFFER_LIST **)v15;
          goto LABEL_18;
        }
        v33 = (__int64 *)v61;
        v61 = (NET_BUFFER_LIST **)v15;
LABEL_39:
        *v33 = v15;
        goto LABEL_18;
      }
      v34 = v15;
      v35 = NetioAllocateAndReferenceCopyNetBufferListEx(v15, (__int64)FlpFreeNetBufferListChain, a1, v68);
      v15 = v35;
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
      v58 = (_QWORD *)v15;
      goto LABEL_39;
    }
LABEL_18:
    v21 = v7;
    v22 = v58;
    v23 = v14;
    v24 = v61;
    v15 = (__int64)a2;
    if ( !a2 )
    {
      break;
    }
    v7 = v55;
    v14 = v64;
  }
  v25 = v61;
  v26 = v51;
  v64 = v23;
  v55 = v21;
  if ( !v21
    || (v27 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 80),
        v64 = v23,
        v55 = v21,
        ExAcquireRundownProtectionCacheAwareEx(v27, v21)) )
  {
    v6 = v57;
    v7 = v55;
    v14 = v64;
    v8 = Count;
    v16 = v56;
    v13 = v63;
    goto LABEL_22;
  }
  if ( v57 )
  {
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 208), (__int64)v57, 1, Count, 8, 0, 3, -536854527);
  }
  v36 = v59;
  if ( v59 )
  {
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 208), (__int64)v59, 1, v21 - Count, 8, 0, 7, -536854527);
  }
  v31 = v69;
  *v23 = v36;
  v32 = v22;
  v37 = v57;
  *v24 = 0LL;
  Alignment = (SLIST_HEADER *)v37;
  if ( v37 )
  {
    v39 = v56;
    do
    {
      if ( !v69 )
      {
        v40 = FlpCompleteNdisNetBufferListChain;
        if ( v39 )
        {
          v40 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
        }
        NetioUpdateNetBufferListContext((__int64)Alignment, (__int64)v40, a1);
      }
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
    }
    while ( Alignment );
    v37 = v57;
  }
  v28 = v68;
  NetioDereferenceNetBufferListChain((__int64)v37, v68);
LABEL_35:
  if ( v66 )
  {
    *v32 = 0LL;
    v48 = v66;
    v49 = (SLIST_HEADER *)v66;
    if ( v66 )
    {
      do
      {
        WfpNblInfoClearFlags((__int64)v49, 1LL);
        v49 = (SLIST_HEADER *)v49->Alignment;
      }
      while ( v49 );
    }
    if ( v31 )
    {
      NetioDereferenceNetBufferListChain((__int64)v48, v28);
    }
    else
    {
      FlpNdisReturnNetBufferListsWrapper(a1, v48, v28);
    }
  }
}
