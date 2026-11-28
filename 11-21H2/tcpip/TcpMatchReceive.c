/*
 * XREFs of TcpMatchReceive @ 0x1C001FA60
 * Callers:
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 * Callees:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C0018C00 (WfpInTransportShimV4Discard.c)
 *     TcpComputeHashKey @ 0x1C001CE04 (TcpComputeHashKey.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     WfpInTransportShimV6Discard @ 0x1C008B178 (WfpInTransportShimV6Discard.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00AF704 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00B42D8 (ReferenceEndpointInAssignmentIfMatched.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C012BC28 (LookupEndpointFromPerProcEndpointTable.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned __int16 v7; // r15
  char v8; // si
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  int v12; // ecx
  __int16 v13; // di
  char *v14; // r14
  __int64 v15; // rbx
  __int16 v16; // bx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r12
  ULONG_PTR v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  __int64 v20; // rsi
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
  __int64 v38; // rdi
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // rsi
  PVOID v42; // rbx
  __int64 v43; // r12
  unsigned int *v44; // rcx
  unsigned int v45; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v47; // rax
  __int64 v48; // r15
  unsigned __int64 v49; // rbx
  __int64 v50; // rsi
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r14
  unsigned __int8 v57; // r15
  __int64 *v58; // rsi
  __int64 v59; // rax
  unsigned __int64 v60; // rbx
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // r15
  __int64 v64; // rbx
  int v65; // eax
  __int16 v66; // di
  int v67; // r15d
  __int64 v68; // r9
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // rbx
  _DWORD *v72; // rdi
  __int64 v73; // rbx
  PKSPIN_LOCK v74; // rbx
  _DWORD *v75; // rsi
  PKSPIN_LOCK v76; // rbx
  unsigned int v77; // eax
  __int64 v78; // rbx
  __int64 v79; // rsi
  __int64 v80; // r14
  __int64 v81; // rdi
  __int16 v82; // ax
  unsigned __int16 v83; // cx
  __int64 PktMonContext; // rax
  __int64 v85; // rsi
  __int64 v86; // rax
  __int16 v87; // dx
  __int128 *v88; // rax
  __int128 v89; // xmm0
  _OWORD *v90; // rax
  int v91; // eax
  int v92; // edi
  __int16 v93; // ax
  __int16 v94; // r10
  int v95; // edx
  unsigned int v96; // r8d
  int v97; // eax
  __int64 v98; // rax
  ULONG v99; // edi
  struct _NET_BUFFER *v100; // rcx
  ULONG CurrentMdlOffset; // eax
  int v102; // [rsp+30h] [rbp-D0h]
  __int64 v103; // [rsp+30h] [rbp-D0h]
  char v104; // [rsp+60h] [rbp-A0h]
  char v105; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  _QWORD *v107; // [rsp+70h] [rbp-90h] BYREF
  __int16 v108; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v109; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v110; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v111; // [rsp+90h] [rbp-70h]
  unsigned int v112; // [rsp+98h] [rbp-68h]
  char *v113; // [rsp+A0h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v116; // [rsp+E8h] [rbp-18h]
  __int64 v117; // [rsp+F8h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+130h] [rbp+30h] BYREF
  __int128 v121; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v122[3]; // [rsp+158h] [rbp+58h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v105 = 0;
  *(_QWORD *)&v121 = a4;
  memset(&v115, 0, sizeof(v115));
  v10 = a2[1];
  v11 = a2[10];
  v111 = (_QWORD *)a3;
  v107 = a2;
  v12 = *(_DWORD *)(v10 + 216);
  v104 = 0;
  Signature = v11;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
        goto LABEL_8;
      v8 = 1;
      v104 = 1;
    }
    if ( (a7 & 2) != 0 || (v105 = 1, *(_DWORD *)(a1 + 204) != 1) )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      Signature = v11;
      v104 = 0;
      v105 = 0;
    }
  }
  while ( 1 )
  {
LABEL_8:
    v13 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
    v113 = v14;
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
      v113 = v14;
    }
    v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 ? *((_QWORD *)v14 + 2) : *((_QWORD *)v14 + 1));
    v18 = Signature;
    *(_OWORD *)&Context.ChainHead = 0LL;
    v19 = RtlLookupEntryHashTable(v17, Signature, &Context);
    v20 = (__int64)v107;
    v21 = v19;
    if ( v19 )
      break;
LABEL_30:
    if ( v17[3].NumEntries
      && (*(_OWORD *)&Context.ChainHead = 0LL,
          (NextEntryHashTable = RtlLookupEntryHashTable(v17 + 3, v18, &Context)) != 0LL) )
    {
      v29 = 16LL;
      if ( v104 )
        v29 = 40LL;
      while ( 1 )
      {
        v30 = (char *)NextEntryHashTable - v29;
        if ( *((_WORD *)v30 + 67) == a6
          && *((_WORD *)v30 + 66) == a5
          && *((_QWORD *)v30 + 9) == a1
          && *(_QWORD *)(*((_QWORD *)v30 + 10) + 16LL) == *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL)
          && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                v30 + 112,
                                *(_QWORD *)(v20 + 24)) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v17 + 3, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_40;
      }
      _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v30);
      if ( (v30[138] & 1) != 0 )
      {
        v39 = (__int64)v111;
        TcpSynTcbReceive(a1, v30, &v107, v111, v121);
        if ( v107 == (_QWORD *)v39 )
          return;
        v7 = a5;
        v11 = Signature;
        v8 = v104;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb(v30);
        v7 = a5;
        v11 = Signature;
        v8 = v104;
      }
    }
    else
    {
LABEL_40:
      v31 = v17 + 1;
      v11 = Signature;
      *(_OWORD *)&Context.ChainHead = 0LL;
      v32 = RtlLookupEntryHashTable(v31, Signature, &Context);
      if ( v32 )
      {
        while ( 1 )
        {
          v33 = v32;
          if ( v104 )
            v33 = v32 - 1;
          if ( WORD2(v33[3].Linkage.Flink) == a6
            && WORD1(v33[3].Linkage.Flink) == a5
            && v33[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && v33[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(v20 + 32) + 16LL)
            && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                  *(unsigned __int16 *)(a1 + 24),
                                  &v33[3].Signature,
                                  *(_QWORD *)(v20 + 24)) )
          {
            break;
          }
          v32 = RtlGetNextEntryHashTable(v31, &Context);
          if ( !v32 )
            goto LABEL_49;
        }
        _InterlockedIncrement((volatile signed __int32 *)&v33[2].Signature);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
        if ( BYTE5(v33[2].Signature) )
        {
          v40 = (__int64)v111;
          if ( (unsigned __int8)TcpTimeWaitTcbReceive(a1, v33, &v107, v111) )
          {
            if ( (a7 & 2) == 0 )
              goto LABEL_139;
            goto LABEL_72;
          }
          if ( v107 == (_QWORD *)v40 )
            return;
          v7 = a5;
          v8 = v104;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v33[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v104;
        }
      }
      else
      {
LABEL_49:
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        if ( (a7 & 2) == 0 )
          goto LABEL_139;
        v34 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
        v113 = v14;
        v35 = *(PKSPIN_LOCK *)v14;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v115);
        while ( *((_DWORD *)v35 + 2) )
          ;
        if ( v34 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
            v36 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
            v113 = v14;
            v37 = *(PKSPIN_LOCK *)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v115);
            while ( *((_DWORD *)v37 + 2) )
              ;
          }
          while ( v36 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 2048 )
          *((_DWORD *)v14 + 36) = *(_DWORD *)v121;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
LABEL_72:
        v41 = (__int64)v107;
        v42 = TcpCompartmentSet;
        v116 = (__int64)v107;
        v43 = v107[4];
        v44 = **(unsigned int ***)(v43 + 8);
        v112 = 0;
        v45 = *v44;
        if ( *v44 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v45, 0LL);
          RtlReleaseScalableReadLock(v42, v112, 0LL);
          v43 = *(_QWORD *)(v41 + 32);
        }
        v47 = *(__int64 **)(CompartmentUnderLock + 32);
        memset(&v119, 0, sizeof(v119));
        v48 = *v47;
        v49 = (unsigned __int16)__ROR2__(a5, 8);
        v50 = *(_QWORD *)(*v47 + 8 * (v49 >> 8) + 224);
        v117 = v50;
        _InterlockedIncrement((volatile signed __int32 *)(v50 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v50) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v50 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v50, &v119);
          _InterlockedIncrement((volatile signed __int32 *)(v50 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
        }
        if ( *(_WORD *)(v50 + 16) )
        {
          v51 = *(_QWORD *)(v50 + 24) + 32LL * (unsigned __int8)v49;
          if ( !*(_QWORD *)(v51 + 16)
            || (*(_DWORD *)v51 & 2) == 0
            || !*(_QWORD *)(v51 + 24)
            || ((v52 = LookupEndpointFromPerProcEndpointTable(
                         *(_QWORD *)(v50 + 24) + 32LL * (unsigned __int8)v49,
                         *(unsigned __int16 *)(a1 + 24),
                         *(_QWORD *)(v43 + 16),
                         0LL),
                 (v53 = v52) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v48, v52, a1, v43, 2))
            && ((v54 = LookupEndpointFromPerProcEndpointTable(v51, *(unsigned __int16 *)(a1 + 24), 0LL, 0LL),
                 (v53 = v54) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v48, v54, a1, v43, 2))
            && ((v55 = LookupEndpointFromPerProcEndpointTable(v51, 0LL, 0LL, 0LL), (v53 = v55) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v48, v55, a1, v43, 2)) )
          {
            v53 = *(_QWORD *)(v51 + 16);
            if ( v53 )
            {
              v56 = v48;
              while ( 1 )
              {
                v108 = 0;
                v57 = v53 & 3;
                if ( (v53 & 3) != 0 )
                {
                  v59 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v56 + 112))(
                          v53 & 0xFFFFFFFFFFFFFFFCuLL,
                          v57,
                          &v108);
                  v58 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( v59 != -1 && (!v108 || v108 == *(_WORD *)(a1 + 24)) )
                  {
                    if ( !v59 || (v58 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL), v59 == *(_QWORD *)(v43 + 16)) )
                    {
                      v58 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                      if ( v57 == 2
                        && (*(_DWORD *)((v53 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                        && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v56 + 128))(
                             v53 & 0xFFFFFFFFFFFFFFFCuLL,
                             2LL,
                             a1,
                             v43,
                             0LL) )
                      {
LABEL_102:
                        v14 = v113;
                        v50 = v117;
                        break;
                      }
                    }
                  }
                }
                else
                {
                  v58 = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL);
                }
                v53 = *v58;
                if ( !*v58 )
                  goto LABEL_102;
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v50 + 8));
          v60 = v53 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v60 )
            goto LABEL_132;
          v61 = v60 - 120;
          if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v60 - 120)) )
            goto LABEL_131;
          if ( v60 != 120 )
          {
            memset(&v120, 0, sizeof(v120));
            _InterlockedIncrement((volatile signed __int32 *)(v61 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v61 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v61 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v61 + 8), &v120);
              _InterlockedIncrement((volatile signed __int32 *)(v61 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
            }
            if ( (*(_BYTE *)(v61 + 28) & 5) == 5 )
            {
              v62 = *(_QWORD *)(v116 + 32);
              if ( v104 )
              {
                v71 = Signature;
                v11 = (unsigned int)TcpComputeHashKey(a1, v62, v107[3], a6, a5, 1);
              }
              else
              {
                v63 = *(_QWORD *)(v62 + 48);
                v64 = v107[3];
                if ( !v63 )
                  LODWORD(v63) = RtlComputeToeplitzHash(
                                   &TcpToeplitzHashContext,
                                   **(_QWORD **)(v62 + 16),
                                   *(unsigned __int16 *)(a1 + 72),
                                   *(unsigned __int16 *)(a1 + 72));
                v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v64, *(unsigned __int16 *)(a1 + 72), 0LL);
                v110 = a5;
                v66 = *(_WORD *)(a1 + 24);
                v67 = v65 ^ v63;
                v109 = a6;
                v68 = 32LL;
                if ( v66 != 23 )
                  v68 = 8LL;
                v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v109, 2LL, v68);
                v70 = 34LL;
                if ( v66 != 23 )
                  v70 = 10LL;
                v11 = Signature;
                v71 = v67 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v110, 2LL, v70) ^ v69) & 0x7FFFFFC0 | 0x80000000LL;
              }
              v72 = (_DWORD *)v121;
              v103 = v71;
              v73 = (__int64)v111;
              TcpListenerReceive(a1, v61, (__int64 *)&v107, (__int64)v111, (unsigned int *)v121, v11, v103);
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)v61);
              if ( !*(_DWORD *)(v61 + 24) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 + 24), 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v61 + 144);
                }
                else
                {
                  *(_QWORD *)(v61 + 144) = 0LL;
                  TcpCleanupListenerWorkQueueRoutine(v61 + 144);
                }
              }
              if ( v107 == (_QWORD *)v73 )
              {
                if ( *v72 == *((_DWORD *)v14 + 36) )
                {
                  v74 = *(PKSPIN_LOCK *)v14;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v115);
                  while ( *((_DWORD *)v74 + 2) )
                    ;
                  if ( *v72 == *((_DWORD *)v14 + 36) )
                    *((_DWORD *)v14 + 36) = 2048;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
                }
                return;
              }
              goto LABEL_133;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v61 + 16));
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v60 - 120));
LABEL_131:
            TcpDereferenceListener(v60 - 120);
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v50 + 8));
        }
LABEL_132:
        v11 = Signature;
LABEL_133:
        v75 = (_DWORD *)v121;
        if ( *(_DWORD *)v121 == *((_DWORD *)v14 + 36) )
        {
          v76 = *(PKSPIN_LOCK *)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v115);
          while ( *((_DWORD *)v76 + 2) )
            ;
          if ( *v75 == *((_DWORD *)v14 + 36) )
            *((_DWORD *)v14 + 36) = 2048;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
        }
LABEL_139:
        if ( !v105
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v104, v7 = a5, v77 = TcpComputeHashKey(a1, v107[4], v107[3], a6, a5, v104 ^ 1u), v77 == v11) )
        {
          v78 = (__int64)v107;
          v79 = (__int64)v111;
          if ( v107 == v111 )
            return;
          while ( 2 )
          {
            v80 = *(_QWORD *)(v78 + 72);
            *(_DWORD *)(*(_QWORD *)(v78 + 8) + 140LL) = 1073741862;
            v81 = *(_QWORD *)(v78 + 72);
            if ( (byte_1C0219086 & 0x20) != 0 )
            {
              if ( v81 )
              {
                v82 = *(_WORD *)v81;
                v83 = *(_WORD *)(v81 + 2);
              }
              else
              {
                v83 = 0;
                v82 = 0;
              }
              InetLogPacketDrop(v78, *(unsigned __int16 *)(a1 + 24), 6, v83, v82, 4);
            }
            if ( byte_1C02191B8 && *(_QWORD *)(v78 + 8) )
            {
              PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(v78 + 56));
              v85 = PktMonContext;
              if ( PktMonContext )
              {
                if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
                {
                  v86 = *(_QWORD *)(v78 + 32);
                  v87 = *(_WORD *)(a1 + 24);
                  memset(v122, 0, sizeof(v122));
                  LOWORD(v122[0]) = v87;
                  BYTE8(v122[2]) = 6;
                  v88 = **(__int128 ***)(v86 + 16);
                  if ( v87 == 23 )
                  {
                    v89 = *v88;
                    v90 = *(_OWORD **)(v78 + 24);
                    *(_OWORD *)((char *)v122 + 8) = v89;
                    *(_OWORD *)((char *)&v122[1] + 8) = *v90;
                  }
                  else
                  {
                    DWORD2(v122[0]) = *(_DWORD *)v88;
                    DWORD2(v122[1]) = **(_DWORD **)(v78 + 24);
                  }
                  if ( v81 )
                    NetioRetreatNetBuffer(
                      *(_QWORD *)(*(_QWORD *)(v78 + 8) + 8LL),
                      4 * (*(unsigned __int8 *)(v81 + 12) >> 4));
                  if ( byte_1C02191B8 && (*(_DWORD *)(v85 + 52) & 2) != 0 )
                  {
                    v91 = InetToPktMonDropReason(4LL);
                    PktMonClientNblDrop(v85, *(_QWORD *)(v78 + 8), 5, (unsigned int)v122, 1, 1, v91, -536853248);
                  }
                  if ( v81 )
                    NetioAdvanceNetBuffer(
                      *(_QWORD *)(*(_QWORD *)(v78 + 8) + 8LL),
                      4 * (*(unsigned __int8 *)(v81 + 12) >> 4));
                }
                InetReleasePktMonContext(a1, *(_QWORD *)(v78 + 56));
              }
              v79 = (__int64)v111;
            }
            v92 = 1;
            v93 = *(_WORD *)(a1 + 24);
            v94 = *(_WORD *)v80;
            v95 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
            v96 = *(_DWORD *)(v78 + 48) - v95;
            if ( v93 == 2 )
            {
              v97 = WfpInTransportShimV4Discard(
                      *(_QWORD *)(v78 + 32),
                      *(_QWORD *)(v78 + 24),
                      6,
                      *(_WORD *)(v80 + 2),
                      v94,
                      *(_BYTE *)(v78 + 16) & 1,
                      v96,
                      v95,
                      *(_QWORD *)(v78 + 56),
                      *(_DWORD *)(v78 + 64),
                      *(_QWORD *)(v78 + 8),
                      4);
LABEL_170:
              v92 = v97;
            }
            else if ( v93 == 23 )
            {
              v97 = WfpInTransportShimV6Discard(
                      *(_QWORD *)(v78 + 32),
                      *(_QWORD *)(v78 + 24),
                      6,
                      v94,
                      *(_BYTE *)(v78 + 16) & 1,
                      v96,
                      v95,
                      *(_QWORD *)(v78 + 56),
                      *(_DWORD *)(v78 + 64),
                      *(_QWORD *)(v78 + 8),
                      4);
              goto LABEL_170;
            }
            if ( dword_1C02117B4 )
            {
              v121 = 0LL;
              if ( (byte_1C021908C & 4) != 0 )
              {
                *((_QWORD *)&v121 + 1) = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)&v121,
                  0,
                  0,
                  8,
                  v92,
                  0);
              }
            }
            if ( (*(_BYTE *)(v80 + 13) & 4) == 0 && v92 == 1 )
            {
              LOBYTE(v102) = *(_BYTE *)(v78 + 16) & 1;
              TcpResetSend(0, v80, a1, *(_QWORD *)(v78 + 32), *(_QWORD *)(v78 + 24), *(_DWORD *)(v78 + 20), v102, 0);
            }
            if ( (*(_BYTE *)(v78 + 16) & 8) == 0 )
            {
              v98 = *(_QWORD *)(v78 + 72);
              if ( v98 )
              {
                v99 = 4 * (*(unsigned __int8 *)(v98 + 12) >> 4);
                v100 = *(struct _NET_BUFFER **)(*(_QWORD *)(v78 + 8) + 8LL);
                CurrentMdlOffset = v100->CurrentMdlOffset;
                if ( CurrentMdlOffset < v99 )
                {
                  NdisRetreatNetBufferDataStart(v100, v99, 0, NetioAllocateMdl);
                }
                else
                {
                  v100->DataOffset -= v99;
                  v100->DataLength += v99;
                  v100->CurrentMdlOffset = CurrentMdlOffset - v99;
                }
                *(_DWORD *)(v78 + 48) -= v99;
              }
            }
            v78 = *(_QWORD *)v78;
            if ( v78 == v79 )
              return;
            continue;
          }
        }
        v11 = v77;
        Signature = v77;
        *(_DWORD *)(a1 + 204) = 0;
      }
    }
  }
  v22 = 40LL;
  if ( v104 )
    v22 = 64LL;
  while ( 1 )
  {
    v23 = (char *)v21 - v22;
    if ( *((_WORD *)v23 + 57) != a6 )
      goto LABEL_28;
    if ( *((_WORD *)v23 + 56) != v7 )
      goto LABEL_28;
    if ( *((_QWORD *)v23 + 2) != a1 )
      goto LABEL_28;
    v24 = (_QWORD *)*((_QWORD *)v23 + 3);
    if ( *(_QWORD *)(*v24 + 16LL) != *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL) )
      goto LABEL_28;
    v25 = *(_QWORD **)(v20 + 24);
    v26 = (_QWORD *)v24[2];
    if ( *(_WORD *)(a1 + 24) != 23 )
      break;
    if ( v26[1] == v25[1] )
    {
      v27 = *v26 == *v25;
      goto LABEL_27;
    }
LABEL_28:
    v21 = RtlGetNextEntryHashTable(v17, &Context);
    if ( !v21 )
    {
      v18 = Signature;
      goto LABEL_30;
    }
  }
  v27 = *(_DWORD *)v26 == *(_DWORD *)v25;
LABEL_27:
  if ( !v27 )
    goto LABEL_28;
  _InterlockedIncrement((volatile signed __int32 *)v23 + 26);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23);
  if ( (*((_DWORD *)v23 + 29) & 4) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
    TcpDereferenceTcb(v23);
    v11 = Signature;
    v8 = v104;
    goto LABEL_8;
  }
  v38 = (__int64)v111;
  TcpTcbReceive(a1, v23, &v107, v111, v121, 0LL);
  if ( v107 != (_QWORD *)v38 )
  {
    v11 = Signature;
    v8 = v104;
    goto LABEL_8;
  }
}
