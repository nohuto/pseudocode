/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C006F890
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     FlpParsePacket @ 0x1C006FC00 (FlpParsePacket.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpAcceptPacket @ 0x1C01B4098 (FlpAcceptPacket.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01B43F8 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01B4474 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpUpdateSlowPathCounters @ 0x1C01B45E0 (FlpUpdateSlowPathCounters.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, _QWORD *a2, __int64 a3, _DWORD *a4, int a5)
{
  _QWORD *v6; // rsi
  ULONG v7; // r13d
  ULONG v8; // r12d
  __int64 v11; // rax
  _QWORD *v12; // r14
  ULONG v13; // ecx
  __int64 v14; // rbx
  int v15; // esi
  int v16; // r14d
  ULONG v17; // edx
  struct _NET_BUFFER *v18; // rcx
  ULONG v19; // r8d
  __int64 *v20; // rax
  bool v21; // r15
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(); // rax
  bool v24; // r12
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 *v28; // rax
  _QWORD *v29; // rsi
  _QWORD *v30; // rbx
  int v31; // r14d
  __int64 (__fastcall *v32)(); // rdx
  unsigned __int16 v33; // r13
  ULONG v34; // r12d
  __int64 v35; // rbx
  ULONG v36; // r14d
  __int64 (__fastcall *v37)(); // rax
  __int64 v38; // rcx
  __int64 v39; // rbx
  _QWORD *v40; // rsi
  _QWORD *i; // rbx
  ULONG Count; // [rsp+40h] [rbp-61h] BYREF
  unsigned __int16 v43; // [rsp+44h] [rbp-5Dh] BYREF
  __int16 v44; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 v45; // [rsp+4Ch] [rbp-55h]
  _QWORD *v46; // [rsp+50h] [rbp-51h] BYREF
  int v47; // [rsp+58h] [rbp-49h]
  ULONG v48; // [rsp+5Ch] [rbp-45h]
  _QWORD *v49; // [rsp+60h] [rbp-41h] BYREF
  __int64 v50; // [rsp+68h] [rbp-39h] BYREF
  int v51; // [rsp+70h] [rbp-31h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+74h] [rbp-2Dh]
  _QWORD **v53; // [rsp+78h] [rbp-29h]
  __int64 *v54; // [rsp+80h] [rbp-21h]
  __int64 v55; // [rsp+88h] [rbp-19h] BYREF
  __int64 *v56; // [rsp+90h] [rbp-11h]
  _QWORD *v57; // [rsp+98h] [rbp-9h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-1h] BYREF
  bool v59; // [rsp+100h] [rbp+5Fh]
  bool v60; // [rsp+108h] [rbp+67h]

  v58 = 0LL;
  v6 = 0LL;
  v51 = 0;
  v7 = 0;
  v43 = 0;
  v8 = 0;
  v44 = 0;
  v57 = 0LL;
  v50 = 0LL;
  v46 = 0LL;
  v49 = 0LL;
  Count = 0;
  v48 = 0;
  v59 = KeGetCurrentIrql() >= 2u;
  v60 = a3 == 0;
  v11 = *(_QWORD *)(a1 + 32);
  v55 = 0LL;
  v45 = *(_WORD *)(v11 + 92);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v12 = &v46;
  v53 = &v46;
  v13 = CurrentProcessorNumber;
  v14 = (__int64)a2;
  v56 = (__int64 *)&v57;
  v54 = &v50;
  if ( !a2 )
  {
LABEL_23:
    v21 = v59;
    *a4 += v7;
    if ( v6 )
    {
      *v12 = 0LL;
      if ( *(_DWORD *)(a1 + 1372) )
      {
        if ( v46 )
        {
          v33 = v45;
          v34 = CurrentProcessorNumber;
          do
          {
            FlpSplitNetBufferListChainByIsolationId(
              a1,
              (unsigned int)&v46,
              v59,
              (unsigned int)&v49,
              (__int64)&Count,
              (__int64)&v55);
            v35 = v55;
            if ( v55 )
            {
              v36 = Count;
              FlpUpdateSlowPathCounters(v34, v33, Count, a5, v59);
              v37 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
              v38 = *(_QWORD *)(v35 + 88);
              if ( v37 == IpFlcReceivePackets )
                IppReceivePackets(v38, v49, v59, 0);
              else
                ((void (__fastcall *)(__int64, _QWORD *, bool))v37)(v38, v49, v59);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 32), v36);
            }
            else
            {
              FlpLogPacketDiscardWithType(
                *(_QWORD *)(a1 + 200),
                (_DWORD)v49,
                1,
                Count,
                14,
                *(_DWORD *)(a1 + 988),
                3,
                -536854527);
              NetioDereferenceNetBufferListChain(v49, v59);
            }
          }
          while ( v46 );
        }
      }
      else
      {
        if ( v45 == 2 )
        {
          if ( v59 )
          {
            if ( (a5 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 1) += v8;
            *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 2) += v8;
          }
          else
          {
            if ( (a5 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, v8);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, v8);
          }
        }
        else if ( v45 == 23 )
        {
          if ( v59 )
          {
            if ( (a5 & 2) != 0 )
              *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 5) += v8;
            *((_QWORD *)TcpipGlobalCounters + 40 * v13 + 6) += v8;
          }
          else
          {
            if ( (a5 & 2) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, v8);
            _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, v8);
          }
        }
        v22 = *(_QWORD *)(a1 + 216);
        v23 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 64LL);
        if ( v23 == IpFlcReceivePackets )
          IppReceivePackets(v22, v46, v59, 0);
        else
          ((void (__fastcall *)(__int64, _QWORD *, bool))v23)(v22, v46, v59);
      }
    }
    if ( v50 )
    {
      *v54 = 0LL;
      if ( *(_DWORD *)(a1 + 1372) )
      {
        while ( v50 )
        {
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v50,
            v59,
            (unsigned int)&v49,
            (__int64)&Count,
            (__int64)&v55);
          v39 = v55;
          if ( v55 )
          {
            (*(void (__fastcall **)(__int64, _QWORD *, bool))(*(_QWORD *)(a1 + 32) + 416LL))(v55, v49, v59);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v39 + 32), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(a1 + 200),
              (_DWORD)v49,
              1,
              Count,
              14,
              *(_DWORD *)(a1 + 988),
              7,
              -536854527);
            NetioDereferenceNetBufferListChain(v49, v59);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(a1 + 32) + 416LL))(*(_QWORD *)(a1 + 200), v50, v59);
      }
    }
    if ( v48 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v48);
    v24 = v60;
    goto LABEL_36;
  }
  v15 = a5 & 2;
  v47 = v15;
  do
  {
    a2 = (_QWORD *)*a2;
    if ( !(unsigned __int8)FlpParsePacket(
                             (unsigned int)&v58,
                             (unsigned int)&v51,
                             (unsigned int)&v43,
                             (unsigned int)&v44,
                             a1,
                             v14) )
      goto LABEL_49;
    v16 = v51;
    if ( (*(_DWORD *)(a1 + 228) & 0x10024) != 0
      && (*(_DWORD *)(a1 + 1024) & 0x20) == 0
      && !(unsigned __int8)FlpAcceptPacket(v58, v51, a1, v59, 0, v14) )
    {
      v12 = v53;
LABEL_49:
      if ( !v15 )
      {
        v20 = v56;
        v56 = (__int64 *)v14;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    if ( !v15 )
    {
      if ( !v60 )
        NetioInitializeNetBufferListContext(v14, 0LL, a3, a1);
      *(_DWORD *)(v14 + 136) |= 0x20000000u;
LABEL_9:
      if ( *(_DWORD *)(a1 + 1004) != 131 || *(_DWORD *)(a1 + 1008) == 15 )
        *(_QWORD *)(v14 + 272) = *(unsigned int *)(a1 + 944);
      if ( v16 )
        *(_DWORD *)(v14 + 136) |= 0x40000000u;
      v17 = v43;
      ++v7;
      v18 = *(struct _NET_BUFFER **)(v14 + 8);
      *(_DWORD *)(v14 + 140) = 0;
      if ( v17 )
      {
        v19 = v17 + v18->CurrentMdlOffset;
        if ( v19 >= *(_DWORD *)(v18->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v18, v17, 0, 0LL);
        }
        else
        {
          v18->DataOffset += v17;
          v18->DataLength -= v17;
          v18->CurrentMdlOffset = v19;
        }
      }
      if ( v44 == 2054 )
      {
        v20 = v54;
        v12 = v53;
        v54 = (__int64 *)v14;
      }
      else
      {
        v20 = (__int64 *)v53;
        ++v8;
        v53 = (_QWORD **)v14;
        v12 = (_QWORD *)v14;
      }
LABEL_18:
      *v20 = v14;
      goto LABEL_19;
    }
    v25 = v14;
    v26 = NetioAllocateAndReferenceCopyNetBufferListEx(v14, FlpFreeNetBufferListChain, a1, v59);
    v14 = v26;
    if ( v26 )
    {
      NetioCopyNetBufferListInformation(v26, v25);
      ++v48;
      v15 = v47;
      goto LABEL_9;
    }
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(a1 + 200),
      v25,
      1,
      1,
      7,
      0,
      *(_DWORD *)(*(_QWORD *)(a1 + 200) + 160LL),
      -536854527);
    v12 = v53;
    v15 = v47;
LABEL_19:
    v14 = (__int64)a2;
  }
  while ( a2 );
  Count = v8;
  if ( !v7 || ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v7) )
  {
    v6 = v46;
    v13 = CurrentProcessorNumber;
    goto LABEL_23;
  }
  if ( v46 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 200), (_DWORD)v46, 1, v8, 8, 0, 3, -536854527);
  v27 = v50;
  if ( v50 )
    FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 200), v50, 1, v7 - v8, 8, 0, 7, -536854527);
  v28 = v54;
  v24 = v60;
  *v12 = v27;
  *v28 = 0LL;
  v29 = v46;
  v30 = v46;
  if ( v46 )
  {
    v31 = v47;
    do
    {
      if ( !v60 )
      {
        v32 = FlpCompleteNdisNetBufferListChain;
        if ( v31 )
          v32 = (__int64 (__fastcall *)())NetioCompleteCopyNetBufferListChain;
        NetioUpdateNetBufferListContext(v30, v32, a1);
      }
      v30 = (_QWORD *)*v30;
    }
    while ( v30 );
  }
  v21 = v59;
  NetioDereferenceNetBufferListChain(v29, v59);
LABEL_36:
  if ( v57 )
  {
    *v56 = 0LL;
    v40 = v57;
    for ( i = v57; i; i = (_QWORD *)*i )
      WfpNblInfoClearFlags(i, 1LL);
    if ( v24 )
      NetioDereferenceNetBufferListChain(v40, v21);
    else
      FlpNdisReturnNetBufferListsWrapper(a1, v40, v21);
  }
}
