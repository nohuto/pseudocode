/*
 * XREFs of TcpMatchReceive @ 0x1C0006C10
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C0004AE4 (TcpComputeHashKey.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00624A0 (WfpInTransportShimV4Discard.c)
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00ACB10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BDF70 (TcpTimeWaitTcbReceive.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D2FD8 (InetReleasePktMonContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013E404 (InetToPktMonDropReason.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C013FFD8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0140304 (ReferenceEndpointInAssignmentIfMatched.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned __int16 v7; // r15
  char v8; // r14
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  int v12; // ecx
  __int16 v13; // di
  char *v14; // rsi
  __int64 v15; // rbx
  __int16 v16; // bx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r12
  ULONG_PTR v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _QWORD *v20; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rbx
  __int64 v22; // rdi
  char *v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  bool v27; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int64 v29; // rdi
  char *v30; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v31; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v32; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // rbx
  __int16 v34; // di
  PKSPIN_LOCK v35; // rbx
  __int16 v36; // di
  PKSPIN_LOCK v37; // rbx
  _QWORD *v38; // rdi
  _QWORD *v39; // rdi
  _QWORD *v40; // r14
  _QWORD *v41; // r14
  PVOID v42; // rbx
  unsigned int v43; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v45; // rax
  __int64 v46; // r14
  __int64 v47; // r15
  unsigned __int64 v48; // rbx
  __int64 v49; // r12
  __int64 v50; // rdi
  __int64 v51; // rax
  __int64 i; // rbx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  unsigned __int64 v56; // rbx
  unsigned __int64 v57; // r14
  __int64 v58; // rdx
  __int64 v59; // r15
  __int64 v60; // rbx
  int v61; // eax
  __int16 v62; // di
  int v63; // r15d
  __int64 v64; // r9
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // rbx
  _DWORD *v68; // rdi
  _QWORD *v69; // rbx
  PKSPIN_LOCK v70; // rbx
  _DWORD *v71; // r14
  PKSPIN_LOCK v72; // rbx
  unsigned int v73; // eax
  _QWORD *v74; // rbx
  _QWORD *v75; // rsi
  __int64 v76; // r14
  __int64 v77; // rdi
  __int16 v78; // ax
  unsigned __int16 v79; // cx
  __int64 PktMonContext; // rax
  __int64 v81; // rsi
  __int64 v82; // rax
  __int16 v83; // dx
  __int128 *v84; // rax
  __int128 v85; // xmm0
  _OWORD *v86; // rax
  int v87; // eax
  int v88; // edi
  __int16 v89; // ax
  __int16 v90; // r10
  int v91; // edx
  int v92; // r8d
  int v93; // eax
  __int64 v94; // rax
  ULONG v95; // edi
  struct _NET_BUFFER *v96; // rcx
  ULONG CurrentMdlOffset; // eax
  int v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+30h] [rbp-D0h]
  char v100; // [rsp+60h] [rbp-A0h]
  char v101; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  _QWORD *v103; // [rsp+70h] [rbp-90h] BYREF
  __int16 v104; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v105; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v106; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v107; // [rsp+90h] [rbp-70h]
  unsigned int v108; // [rsp+98h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v111; // [rsp+E0h] [rbp-20h]
  __int64 v112; // [rsp+E8h] [rbp-18h]
  _QWORD *v113; // [rsp+F0h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+128h] [rbp+28h] BYREF
  __int64 v117[2]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v118[3]; // [rsp+150h] [rbp+50h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v101 = 0;
  v117[0] = a4;
  memset(&v110, 0, sizeof(v110));
  v10 = a2[1];
  v11 = a2[10];
  v107 = a3;
  v103 = a2;
  v12 = *(_DWORD *)(v10 + 216);
  v100 = 0;
  Signature = v11;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
        goto LABEL_8;
      v8 = 1;
      v100 = 1;
    }
    v101 = 1;
    if ( (a7 & 2) != 0 || *(_DWORD *)(a1 + 204) != 1 )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      Signature = v11;
      v100 = 0;
      v101 = 0;
    }
  }
  while ( 1 )
  {
LABEL_8:
    v13 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
    v15 = *(_QWORD *)v14;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( v13 != PartitionCount )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        v16 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
        RtlAcquireReadLockAtDpcLevel(*(PKSPIN_LOCK *)v14);
      }
      while ( v16 != PartitionCount );
    }
    v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 ? *((_QWORD *)v14 + 2) : *((_QWORD *)v14 + 1));
    v18 = Signature;
    *(_OWORD *)&Context.ChainHead = 0LL;
    v19 = RtlLookupEntryHashTable(v17, Signature, &Context);
    v20 = v103;
    v21 = v19;
    if ( v19 )
      break;
LABEL_29:
    if ( v17[3].NumEntries
      && (*(_OWORD *)&Context.ChainHead = 0LL,
          (NextEntryHashTable = RtlLookupEntryHashTable(v17 + 3, v18, &Context)) != 0LL) )
    {
      v29 = 16LL;
      if ( v100 )
        v29 = 40LL;
      while ( 1 )
      {
        v30 = (char *)NextEntryHashTable - v29;
        if ( *((_WORD *)v30 + 67) == a6
          && *((_WORD *)v30 + 66) == a5
          && *((_QWORD *)v30 + 9) == a1
          && *(_QWORD *)(*((_QWORD *)v30 + 10) + 16LL) == *(_QWORD *)(v20[4] + 16LL)
          && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(v30 + 112), v20[3]) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v17 + 3, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_39;
      }
      _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v30);
      if ( (v30[138] & 1) != 0 )
      {
        v39 = v107;
        TcpSynTcbReceive(a1, v30, &v103, v107, v117[0]);
        if ( v103 == v39 )
          return;
        v7 = a5;
        v11 = Signature;
        v8 = v100;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb(v30);
        v7 = a5;
        v11 = Signature;
        v8 = v100;
      }
    }
    else
    {
LABEL_39:
      v31 = v17 + 1;
      v11 = Signature;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v32 = RtlLookupEntryHashTable(v31, Signature, &Context);
      if ( v32 )
      {
        while ( 1 )
        {
          v33 = v32;
          if ( v100 )
            v33 = v32 - 1;
          if ( WORD2(v33[3].Linkage.Flink) == a6
            && WORD1(v33[3].Linkage.Flink) == a5
            && v33[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && v33[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(v20[4] + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&v33[3].Signature, v20[3]) )
          {
            break;
          }
          v32 = RtlGetNextEntryHashTable(v31, &Context);
          if ( !v32 )
            goto LABEL_48;
        }
        _InterlockedIncrement((volatile signed __int32 *)&v33[2].Signature);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
        if ( BYTE5(v33[2].Signature) )
        {
          v40 = v107;
          if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v33, &v103, v107) )
          {
            if ( (a7 & 2) == 0 )
              goto LABEL_135;
            goto LABEL_71;
          }
          if ( v103 == v40 )
            return;
          v7 = a5;
          v8 = v100;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v100;
        }
      }
      else
      {
LABEL_48:
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        if ( (a7 & 2) == 0 )
          goto LABEL_135;
        v34 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
        v35 = *(PKSPIN_LOCK *)v14;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v110);
        while ( *((_DWORD *)v35 + 2) )
          ;
        if ( v34 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
            v36 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
            v37 = *(PKSPIN_LOCK *)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v110);
            while ( *((_DWORD *)v37 + 2) )
              ;
          }
          while ( v36 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 2048 )
          *((_DWORD *)v14 + 36) = *(_DWORD *)v117[0];
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
LABEL_71:
        v41 = v103;
        v42 = TcpCompartmentSet;
        v113 = v103;
        v43 = ***(_DWORD ***)(v103[4] + 8LL);
        v108 = 0;
        if ( v43 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v43, 0LL);
          RtlReleaseScalableReadLock(v42, v108, 0LL);
        }
        v45 = *(__int64 **)(CompartmentUnderLock + 32);
        v46 = v41[4];
        v112 = v46;
        memset(&v115, 0, sizeof(v115));
        v47 = *v45;
        v48 = (unsigned __int16)__ROR2__(a5, 8);
        v111 = v47;
        v49 = *(_QWORD *)(v47 + 8 * (v48 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v49) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v49, &v115);
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
        }
        if ( *(_WORD *)(v49 + 16) )
        {
          v50 = *(_QWORD *)(v49 + 24) + 32LL * (unsigned __int8)v48;
          if ( !*(_QWORD *)(v50 + 16)
            || (*(_DWORD *)v50 & 2) == 0
            || !*(_QWORD *)(v50 + 24)
            || ((v51 = LookupEndpointFromPerProcEndpointTable(
                         *(_QWORD *)(v49 + 24) + 32LL * (unsigned __int8)v48,
                         *(unsigned __int16 *)(a1 + 24),
                         *(_QWORD *)(v46 + 16),
                         0LL),
                 (i = v51) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v47, v51, a1, v46, 2))
            && ((v53 = LookupEndpointFromPerProcEndpointTable(v50, *(unsigned __int16 *)(a1 + 24), 0LL, 0LL),
                 (i = v53) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v47, v53, a1, v46, 2))
            && ((v54 = LookupEndpointFromPerProcEndpointTable(v50, 0LL, 0LL, 0LL), (i = v54) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v47, v54, a1, v46, 2)) )
          {
            for ( i = *(_QWORD *)(v50 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v104 = 0;
              if ( (i & 3) != 0 )
              {
                v55 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v111 + 112))(
                        i & 0xFFFFFFFFFFFFFFFCuLL,
                        i & 3,
                        &v104);
                if ( v55 != -1
                  && (!v104 || v104 == *(_WORD *)(a1 + 24))
                  && (!v55 || v55 == *(_QWORD *)(v112 + 16))
                  && (i & 3) == 2
                  && (*(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                  && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v111 + 128))(
                       i & 0xFFFFFFFFFFFFFFFCuLL,
                       2LL,
                       a1,
                       v112,
                       0LL) )
                {
                  break;
                }
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
          v56 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v56 )
            goto LABEL_128;
          v57 = v56 - 120;
          if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v56 - 120)) )
            goto LABEL_127;
          if ( v56 != 120 )
          {
            memset(&v116, 0, sizeof(v116));
            _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v57 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v57 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8), &v116);
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
            }
            if ( (*(_BYTE *)(v57 + 28) & 5) == 5 )
            {
              v58 = v113[4];
              if ( v100 )
              {
                v67 = Signature;
                v11 = (unsigned int)TcpComputeHashKey(a1, v58, v103[3], a6, a5, 1);
              }
              else
              {
                v59 = *(_QWORD *)(v58 + 48);
                v60 = v103[3];
                if ( !v59 )
                  LODWORD(v59) = RtlComputeToeplitzHash(
                                   &TcpToeplitzHashContext,
                                   **(_QWORD **)(v58 + 16),
                                   *(unsigned __int16 *)(a1 + 72),
                                   *(unsigned __int16 *)(a1 + 72));
                v61 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v60, *(unsigned __int16 *)(a1 + 72), 0LL);
                v106 = a5;
                v62 = *(_WORD *)(a1 + 24);
                v63 = v61 ^ v59;
                v105 = a6;
                v64 = 32LL;
                if ( v62 != 23 )
                  v64 = 8LL;
                v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v105, 2LL, v64);
                v66 = 34LL;
                if ( v62 != 23 )
                  v66 = 10LL;
                v11 = Signature;
                v67 = v63 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v106, 2LL, v66) ^ v65) & 0x7FFFFFC0 | 0x80000000LL;
              }
              v68 = (_DWORD *)v117[0];
              v99 = v67;
              v69 = v107;
              TcpListenerReceive(a1, v117[0], v11, v99);
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)v57);
              if ( !*(_DWORD *)(v57 + 24) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 24), 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v57 + 144);
                }
                else
                {
                  *(_QWORD *)(v57 + 144) = 0LL;
                  TcpCleanupListenerWorkQueueRoutine(v57 + 144);
                }
              }
              if ( v103 == v69 )
              {
                if ( *v68 == *((_DWORD *)v14 + 36) )
                {
                  v70 = *(PKSPIN_LOCK *)v14;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v110);
                  while ( *((_DWORD *)v70 + 2) )
                    ;
                  if ( *v68 == *((_DWORD *)v14 + 36) )
                    *((_DWORD *)v14 + 36) = 2048;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
                }
                return;
              }
              goto LABEL_129;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v57 + 16));
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v56 - 120));
LABEL_127:
            TcpDereferenceListener(v56 - 120);
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
        }
LABEL_128:
        v11 = Signature;
LABEL_129:
        v71 = (_DWORD *)v117[0];
        if ( *(_DWORD *)v117[0] == *((_DWORD *)v14 + 36) )
        {
          v72 = *(PKSPIN_LOCK *)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v110);
          while ( *((_DWORD *)v72 + 2) )
            ;
          if ( *v71 == *((_DWORD *)v14 + 36) )
            *((_DWORD *)v14 + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
        }
LABEL_135:
        if ( !v101
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v100, v7 = a5, v73 = TcpComputeHashKey(a1, v103[4], v103[3], a6, a5, v100 ^ 1u), v73 == v11) )
        {
          v74 = v103;
          v75 = v107;
          if ( v103 == v107 )
            return;
          while ( 2 )
          {
            v76 = v74[9];
            *(_DWORD *)(v74[1] + 140LL) = 1073741862;
            v77 = v74[9];
            if ( (byte_1C0222706 & 0x20) != 0 )
            {
              if ( v77 )
              {
                v78 = *(_WORD *)v77;
                v79 = *(_WORD *)(v77 + 2);
              }
              else
              {
                v79 = 0;
                v78 = 0;
              }
              InetLogPacketDrop((_DWORD)v74, *(unsigned __int16 *)(a1 + 24), 6, v79, v78, 4);
            }
            if ( byte_1C0222880 && v74[1] )
            {
              PktMonContext = InetGetPktMonContext(a1, v74[7]);
              v81 = PktMonContext;
              if ( PktMonContext )
              {
                if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
                {
                  v82 = v74[4];
                  v83 = *(_WORD *)(a1 + 24);
                  memset(v118, 0, sizeof(v118));
                  LOWORD(v118[0]) = v83;
                  BYTE8(v118[2]) = 6;
                  v84 = **(__int128 ***)(v82 + 16);
                  if ( v83 == 23 )
                  {
                    v85 = *v84;
                    v86 = (_OWORD *)v74[3];
                    *(_OWORD *)((char *)v118 + 8) = v85;
                    *(_OWORD *)((char *)&v118[1] + 8) = *v86;
                  }
                  else
                  {
                    DWORD2(v118[0]) = *(_DWORD *)v84;
                    DWORD2(v118[1]) = *(_DWORD *)v74[3];
                  }
                  if ( v77 )
                    NetioRetreatNetBuffer(*(_QWORD *)(v74[1] + 8LL), 4 * (*(unsigned __int8 *)(v77 + 12) >> 4), 0LL);
                  if ( byte_1C0222880 && (*(_DWORD *)(v81 + 56) & 2) != 0 )
                  {
                    v87 = InetToPktMonDropReason(4LL);
                    PktMonClientNblDrop(v81, v74[1], 5, (unsigned int)v118, 1, 1, v87, -536853248);
                  }
                  if ( v77 )
                    NetioAdvanceNetBuffer(*(_QWORD *)(v74[1] + 8LL), 4 * (*(unsigned __int8 *)(v77 + 12) >> 4));
                }
                InetReleasePktMonContext(a1, v74[7]);
              }
              v75 = v107;
            }
            v88 = 1;
            v89 = *(_WORD *)(a1 + 24);
            v90 = *(_WORD *)v76;
            v91 = 4 * (*(unsigned __int8 *)(v76 + 12) >> 4);
            v92 = *((_DWORD *)v74 + 12) - v91;
            if ( v89 == 2 )
            {
              v93 = WfpInTransportShimV4Discard(
                      v74[4],
                      v90,
                      v74[2] & 1,
                      v92,
                      v91,
                      v74[7],
                      *((_DWORD *)v74 + 16),
                      v74[1],
                      4);
LABEL_166:
              v88 = v93;
            }
            else if ( v89 == 23 )
            {
              v93 = WfpInTransportShimV6Discard(
                      v74[4],
                      v74[3],
                      6,
                      v90,
                      v74[2] & 1,
                      v92,
                      v91,
                      v74[7],
                      *((_DWORD *)v74 + 16),
                      v74[1],
                      4);
              goto LABEL_166;
            }
            if ( dword_1C021B774 )
            {
              *(_OWORD *)v117 = 0LL;
              if ( (byte_1C022270C & 4) != 0 )
              {
                v117[1] = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v117,
                  0,
                  0,
                  8,
                  v88,
                  0);
              }
            }
            if ( (*(_BYTE *)(v76 + 13) & 4) == 0 && v88 == 1 )
            {
              LOBYTE(v98) = v74[2] & 1;
              TcpResetSend(0, v76, a1, v74[4], v74[3], *((_DWORD *)v74 + 5), v98, 0);
            }
            if ( (v74[2] & 8) == 0 )
            {
              v94 = v74[9];
              if ( v94 )
              {
                v95 = 4 * (*(unsigned __int8 *)(v94 + 12) >> 4);
                v96 = *(struct _NET_BUFFER **)(v74[1] + 8LL);
                CurrentMdlOffset = v96->CurrentMdlOffset;
                if ( CurrentMdlOffset < v95 )
                {
                  NdisRetreatNetBufferDataStart(v96, v95, 0, NetioAllocateMdl);
                }
                else
                {
                  v96->DataOffset -= v95;
                  v96->DataLength += v95;
                  v96->CurrentMdlOffset = CurrentMdlOffset - v95;
                }
                *((_DWORD *)v74 + 12) -= v95;
              }
            }
            v74 = (_QWORD *)*v74;
            if ( v74 == v75 )
              return;
            continue;
          }
        }
        v11 = v73;
        Signature = v73;
        *(_DWORD *)(a1 + 204) = 0;
      }
    }
  }
  v22 = 40LL;
  if ( v100 )
    v22 = 64LL;
  while ( 1 )
  {
    v23 = (char *)v21 - v22;
    if ( *((_WORD *)v23 + 57) != a6 )
      goto LABEL_27;
    if ( *((_WORD *)v23 + 56) != v7 )
      goto LABEL_27;
    if ( *((_QWORD *)v23 + 2) != a1 )
      goto LABEL_27;
    v24 = (_QWORD *)*((_QWORD *)v23 + 3);
    if ( *(_QWORD *)(*v24 + 16LL) != *(_QWORD *)(v20[4] + 16LL) )
      goto LABEL_27;
    v25 = (_QWORD *)v20[3];
    v26 = (_QWORD *)v24[2];
    if ( *(_WORD *)(a1 + 24) != 23 )
      break;
    if ( v26[1] == v25[1] )
    {
      v27 = *v26 == *v25;
      goto LABEL_26;
    }
LABEL_27:
    v21 = RtlGetNextEntryHashTable(v17, &Context);
    if ( !v21 )
    {
      v18 = Signature;
      goto LABEL_29;
    }
  }
  v27 = *(_DWORD *)v26 == *(_DWORD *)v25;
LABEL_26:
  if ( !v27 )
    goto LABEL_27;
  _InterlockedIncrement((volatile signed __int32 *)v23 + 26);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23);
  if ( (*((_DWORD *)v23 + 29) & 4) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
    TcpDereferenceTcb(v23);
    v11 = Signature;
    v8 = v100;
    goto LABEL_8;
  }
  v38 = v107;
  TcpTcbReceive(a1, v23, &v103, v107, v117[0], 0LL);
  if ( v103 != v38 )
  {
    v11 = Signature;
    v8 = v100;
    goto LABEL_8;
  }
}
