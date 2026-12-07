/*
 * XREFs of TcpMatchReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetGetCompartmentUnderLock
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     LookupEndpointFromPerProcEndpointTable
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpComputeHashKey
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpListenerReceive
 *     TcpResetSend
 *     TcpSynTcbReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall TcpMatchReceive(__int64 a1, __int64 a2, SCOPE_ID *a3, __int64 a4, __int16 a5, __int16 a6, char a7)
{
  __int16 v7; // r15
  char v8; // r14
  __int64 v10; // rax
  ULONG_PTR v11; // r12
  int v12; // ecx
  __int16 v13; // di
  char *v14; // rsi
  __int64 v15; // rbx
  __int16 v16; // bx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r12
  ULONG_PTR v18; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  SCOPE_ID *v20; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  bool v27; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int64 v29; // rdi
  __int64 v30; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v31; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v32; // rdi
  __int64 v33; // rbx
  __int16 v34; // di
  volatile signed __int32 *v35; // rbx
  __int16 v36; // di
  volatile signed __int32 *v37; // rbx
  SCOPE_ID *v38; // rdi
  SCOPE_ID *v39; // rdi
  SCOPE_ID *v40; // r14
  SCOPE_ID *v41; // r14
  PVOID v42; // rbx
  int v43; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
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
  __int64 v57; // r14
  __int64 v58; // rdx
  __int64 v59; // r15
  __int64 v60; // rbx
  int v61; // eax
  __int16 v62; // di
  int v63; // r15d
  __int64 v64; // r9
  int v65; // eax
  __int64 v66; // r9
  int v67; // ebx
  int v68; // eax
  ULONG_PTR v69; // rbx
  _DWORD *v70; // rdi
  SCOPE_ID *v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // r8
  volatile signed __int32 *v74; // rbx
  _DWORD *v75; // r14
  volatile signed __int32 *v76; // rbx
  unsigned int v77; // eax
  SCOPE_ID *v78; // rbx
  SCOPE_ID *v79; // rsi
  __int64 v80; // r14
  __int64 v81; // rdi
  USHORT v82; // ax
  USHORT v83; // cx
  volatile signed __int32 *PktMonContext; // rax
  __int64 v85; // rsi
  __int64 v86; // rax
  __int16 v87; // dx
  __int128 *v88; // rax
  __int128 v89; // xmm0
  _OWORD *v90; // rax
  int v91; // eax
  int v92; // edi
  __int16 v93; // ax
  unsigned __int16 v94; // r10
  unsigned __int16 v95; // r9
  unsigned int v96; // edx
  unsigned int v97; // r8d
  int v98; // eax
  __int64 v99; // rax
  ULONG v100; // edi
  _NET_BUFFER *v101; // rcx
  ULONG CurrentMdlOffset; // eax
  char v103[8]; // [rsp+28h] [rbp-D8h]
  __int64 v104; // [rsp+30h] [rbp-D0h]
  __int64 v105; // [rsp+30h] [rbp-D0h]
  __int64 v106; // [rsp+38h] [rbp-C8h]
  char v107; // [rsp+60h] [rbp-A0h]
  char v108; // [rsp+64h] [rbp-9Ch]
  KIRQL v109[3]; // [rsp+65h] [rbp-9Bh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  SCOPE_ID *v111; // [rsp+70h] [rbp-90h] BYREF
  __int16 v112; // [rsp+78h] [rbp-88h] BYREF
  __int16 v113; // [rsp+80h] [rbp-80h] BYREF
  __int16 v114; // [rsp+88h] [rbp-78h] BYREF
  SCOPE_ID *v115; // [rsp+90h] [rbp-70h]
  unsigned int v116[6]; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v118; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v119; // [rsp+E0h] [rbp-20h]
  __int64 v120; // [rsp+E8h] [rbp-18h]
  SCOPE_ID *v121; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v123; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v124; // [rsp+128h] [rbp+28h] BYREF
  __int64 v125[2]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v126[3]; // [rsp+150h] [rbp+50h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v108 = 0;
  v125[0] = a4;
  memset(&v118, 0, sizeof(v118));
  v10 = *(_QWORD *)(a2 + 8);
  v11 = *(_QWORD *)(a2 + 80);
  v115 = a3;
  v111 = (SCOPE_ID *)a2;
  v12 = *(_DWORD *)(v10 + 216);
  v107 = 0;
  Signature = v11;
  if ( (_BYTE)v12 == 1 )
  {
    if ( (v12 & 0x3200) == 0 )
    {
      if ( (v12 & 0xD00) == 0 )
      {
        goto LABEL_8;
      }
      v8 = 1;
      v107 = 1;
    }
    v108 = 1;
    if ( (a7 & 2) != 0 || *(_DWORD *)(a1 + 204) != 1 )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 24), a6, a5, 1);
      Signature = v11;
      v107 = 0;
      v108 = 0;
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
        RtlAcquireReadLockAtDpcLevel(*(volatile signed __int32 **)v14);
      }
      while ( v16 != PartitionCount );
    }
    v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 ? *((_QWORD *)v14 + 2) : *((_QWORD *)v14 + 1));
    v18 = Signature;
    *(_OWORD *)&Context.ChainHead = 0LL;
    v19 = RtlLookupEntryHashTable(v17, Signature, &Context);
    v20 = v111;
    v21 = v19;
    if ( v19 )
    {
      break;
    }
LABEL_29:
    if ( v17[3].NumEntries
      && (*(_OWORD *)&Context.ChainHead = 0LL,
          (NextEntryHashTable = RtlLookupEntryHashTable(v17 + 3, v18, &Context)) != 0LL) )
    {
      v29 = 16LL;
      if ( v107 )
      {
        v29 = 40LL;
      }
      while ( 1 )
      {
        v30 = (__int64)NextEntryHashTable - v29;
        if ( *(_WORD *)(v30 + 134) == a6
          && *(_WORD *)(v30 + 132) == a5
          && *(_QWORD *)(v30 + 72) == a1
          && *(_QWORD *)(*(_QWORD *)(v30 + 80) + 16LL) == *(_QWORD *)(*(_QWORD *)&v20[8].0 + 16LL)
          && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v30 + 112), *(const void **)&v20[6].0) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v17 + 3, &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_39;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v30);
      if ( (*(_BYTE *)(v30 + 138) & 1) != 0 )
      {
        v39 = v115;
        TcpSynTcbReceive(a1, v30, (__int64 *)&v111, (__int64)v115, (unsigned int *)v125[0]);
        if ( v111 == v39 )
        {
          return;
        }
        v7 = a5;
        v11 = Signature;
        v8 = v107;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb((volatile signed __int32 *)v30);
        v7 = a5;
        v11 = Signature;
        v8 = v107;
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
          v33 = (__int64)v32;
          if ( v107 )
          {
            v33 = (__int64)&v32[-1];
          }
          if ( *(_WORD *)(v33 + 76) == a6
            && *(_WORD *)(v33 + 74) == a5
            && *(_QWORD *)(v33 + 48) == a1
            && *(_QWORD *)(*(_QWORD *)(v33 + 80) + 16LL) == *(_QWORD *)(*(_QWORD *)&v20[8].0 + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v33 + 88), *(const void **)&v20[6].0) )
          {
            break;
          }
          v32 = RtlGetNextEntryHashTable(v31, &Context);
          if ( !v32 )
          {
            goto LABEL_48;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v33 + 64));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 56));
        if ( *(_BYTE *)(v33 + 69) )
        {
          v40 = v115;
          if ( TcpTimeWaitTcbReceive(a1, v33, (__int64 *)&v111, (__int64)v115) )
          {
            if ( (a7 & 2) == 0 )
            {
              goto LABEL_135;
            }
            goto LABEL_71;
          }
          if ( v111 == v40 )
          {
            return;
          }
          v7 = a5;
          v8 = v107;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 56));
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v107;
        }
      }
      else
      {
LABEL_48:
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
        if ( (a7 & 2) == 0 )
        {
          goto LABEL_135;
        }
        v34 = PartitionCount;
        v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
        v35 = *(volatile signed __int32 **)v14;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v118);
        while ( *((_DWORD *)v35 + 2) )
        {
          ;
        }
        if ( v34 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
            v36 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
            v37 = *(volatile signed __int32 **)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v118);
            while ( *((_DWORD *)v37 + 2) )
            {
              ;
            }
          }
          while ( v36 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 2048 )
        {
          *((_DWORD *)v14 + 36) = *(_DWORD *)v125[0];
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
LABEL_71:
        v41 = v111;
        v42 = TcpCompartmentSet;
        v121 = v111;
        v109[0] = 0;
        v43 = ***(_DWORD ***)(*(_QWORD *)&v111[8].0 + 8LL);
        v116[0] = 0;
        if ( v43 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v116, v109);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v42, v43, 0);
          RtlReleaseScalableReadLock((__int64)v42, v116[0], v109[0]);
        }
        v45 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v46 = *(_QWORD *)&v41[8].0;
        v120 = v46;
        memset(&v123, 0, sizeof(v123));
        v47 = *v45;
        v48 = (unsigned __int16)__ROR2__(a5, 8);
        v119 = v47;
        v49 = *(_QWORD *)(v47 + 8 * (v48 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v49) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v49, &v123);
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v123);
        }
        if ( *(_WORD *)(v49 + 16) )
        {
          v50 = *(_QWORD *)(v49 + 24) + 32LL * (unsigned __int8)v48;
          if ( !*(_QWORD *)(v50 + 16)
            || (*(_DWORD *)v50 & 2) == 0
            || !*(_QWORD *)(v50 + 24)
            || ((v51 = LookupEndpointFromPerProcEndpointTable(
                         *(_QWORD *)(v49 + 24) + 32LL * (unsigned __int8)v48,
                         *(_WORD *)(a1 + 24),
                         *(_QWORD *)(v46 + 16),
                         0),
                 (i = v51) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v47, v51, a1, v46, 2))
            && ((v53 = LookupEndpointFromPerProcEndpointTable(v50, *(_WORD *)(a1 + 24), 0LL, 0), (i = v53) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v47, v53, a1, v46, 2))
            && ((v54 = LookupEndpointFromPerProcEndpointTable(v50, 0, 0LL, 0), (i = v54) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v47, v54, a1, v46, 2)) )
          {
            for ( i = *(_QWORD *)(v50 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v112 = 0;
              if ( (i & 3) != 0 )
              {
                v55 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v119 + 112))(
                        i & 0xFFFFFFFFFFFFFFFCuLL,
                        i & 3,
                        &v112);
                if ( v55 != -1
                  && (!v112 || v112 == *(_WORD *)(a1 + 24))
                  && (!v55 || v55 == *(_QWORD *)(v120 + 16))
                  && (i & 3) == 2
                  && (*(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                  && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v119 + 128))(
                       i & 0xFFFFFFFFFFFFFFFCuLL,
                       2LL,
                       a1,
                       v120,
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
          {
            goto LABEL_128;
          }
          v57 = v56 - 120;
          if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v56 - 120)) )
          {
            goto LABEL_127;
          }
          if ( v56 != 120 )
          {
            memset(&v124, 0, sizeof(v124));
            _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v57 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v57 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8), &v124);
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v124);
            }
            if ( (*(_BYTE *)(v57 + 28) & 5) == 5 )
            {
              v58 = *(_QWORD *)&v121[8].0;
              if ( v107 )
              {
                v69 = Signature;
                v11 = (unsigned int)TcpComputeHashKey(a1, v58, *(_QWORD *)&v111[6].0, a6, a5, 1);
              }
              else
              {
                v59 = *(_QWORD *)(v58 + 48);
                v60 = *(_QWORD *)&v111[6].0;
                if ( !v59 )
                {
                  LODWORD(v59) = RtlComputeToeplitzHash(
                                   (__int64)&TcpToeplitzHashContext,
                                   **(_QWORD **)(v58 + 16),
                                   *(unsigned __int16 *)(a1 + 72),
                                   *(unsigned __int16 *)(a1 + 72));
                }
                v61 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v60, *(unsigned __int16 *)(a1 + 72), 0LL);
                v114 = a5;
                v62 = *(_WORD *)(a1 + 24);
                v63 = v61 ^ v59;
                v113 = a6;
                v64 = 32LL;
                if ( v62 != 23 )
                {
                  v64 = 8LL;
                }
                v65 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v113, 2LL, v64);
                v66 = 34LL;
                v67 = v65;
                if ( v62 != 23 )
                {
                  v66 = 10LL;
                }
                v68 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v114, 2LL, v66);
                v11 = Signature;
                v69 = v63 ^ (v68 ^ v67) & 0x7FFFFFC0u | 0x80000000LL;
              }
              v70 = (_DWORD *)v125[0];
              v105 = v69;
              v71 = v115;
              TcpListenerReceive(a1, v57, &v111, (__int64)v115, (unsigned int *)v125[0], v11, v105);
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)v57);
              if ( !*(_DWORD *)(v57 + 24) )
              {
                KeBugCheck(0x1Cu);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 24), 0xFFFFFFFF) == 1 )
              {
                if ( KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue((__int64)&TcpCleanupListenerWorkQueue, v57 + 144);
                }
                else
                {
                  *(_QWORD *)(v57 + 144) = 0LL;
                  TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v57 + 144), v72, v73);
                }
              }
              if ( v111 == v71 )
              {
                if ( *v70 == *((_DWORD *)v14 + 36) )
                {
                  v74 = *(volatile signed __int32 **)v14;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v118);
                  while ( *((_DWORD *)v74 + 2) )
                  {
                    ;
                  }
                  if ( *v70 == *((_DWORD *)v14 + 36) )
                  {
                    *((_DWORD *)v14 + 36) = 2048;
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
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
        v75 = (_DWORD *)v125[0];
        if ( *(_DWORD *)v125[0] == *((_DWORD *)v14 + 36) )
        {
          v76 = *(volatile signed __int32 **)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v118);
          while ( *((_DWORD *)v76 + 2) )
          {
            ;
          }
          if ( *v75 == *((_DWORD *)v14 + 36) )
          {
            *((_DWORD *)v14 + 36) = 2048;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
        }
LABEL_135:
        if ( !v108
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v107,
              v7 = a5,
              v77 = TcpComputeHashKey(a1, *(_QWORD *)&v111[8].0, *(_QWORD *)&v111[6].0, a6, a5, v107 ^ 1u),
              v77 == v11) )
        {
          v78 = v111;
          v79 = v115;
          if ( v111 == v115 )
          {
            return;
          }
          while ( 2 )
          {
            v80 = *(_QWORD *)&v78[18].0;
            *(_DWORD *)(*(_QWORD *)&v78[2].0 + 140LL) = 1073741862;
            v81 = *(_QWORD *)&v78[18].0;
            if ( (unk_1C0222706 & 0x20) != 0 )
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
              InetLogPacketDrop((__int64)v78, *(_WORD *)(a1 + 24), 6, v83, v82, 4);
            }
            if ( byte_1C0222880 && *(_QWORD *)&v78[2].0 )
            {
              PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)&v78[14].0);
              v85 = (__int64)PktMonContext;
              if ( PktMonContext )
              {
                if ( (PktMonContext[14] & 2) != 0 )
                {
                  v86 = *(_QWORD *)&v78[8].0;
                  v87 = *(_WORD *)(a1 + 24);
                  memset(v126, 0, sizeof(v126));
                  LOWORD(v126[0]) = v87;
                  BYTE8(v126[2]) = 6;
                  v88 = **(__int128 ***)(v86 + 16);
                  if ( v87 == 23 )
                  {
                    v89 = *v88;
                    v90 = *(_OWORD **)&v78[6].0;
                    *(_OWORD *)((char *)v126 + 8) = v89;
                    *(_OWORD *)((char *)&v126[1] + 8) = *v90;
                  }
                  else
                  {
                    DWORD2(v126[0]) = *(_DWORD *)v88;
                    DWORD2(v126[1]) = **(_DWORD **)&v78[6].0;
                  }
                  if ( v81 )
                  {
                    NetioRetreatNetBuffer(
                      *(_NET_BUFFER **)(*(_QWORD *)&v78[2].0 + 8LL),
                      4 * (*(unsigned __int8 *)(v81 + 12) >> 4),
                      0);
                  }
                  if ( byte_1C0222880 && (*(_DWORD *)(v85 + 56) & 2) != 0 )
                  {
                    v91 = InetToPktMonDropReason(4);
                    PktMonClientNblDrop(v85, *(_QWORD *)&v78[2].0, 5, (__int64)v126, 1, 1, v91, -536853248);
                  }
                  if ( v81 )
                  {
                    NetioAdvanceNetBuffer(
                      *(_NET_BUFFER **)(*(_QWORD *)&v78[2].0 + 8LL),
                      4 * (*(unsigned __int8 *)(v81 + 12) >> 4));
                  }
                }
                InetReleasePktMonContext(a1, *(void **)&v78[14].0);
              }
              v79 = v115;
            }
            v92 = 1;
            v93 = *(_WORD *)(a1 + 24);
            v94 = *(_WORD *)v80;
            v95 = *(_WORD *)(v80 + 2);
            v96 = 4 * (*(unsigned __int8 *)(v80 + 12) >> 4);
            v97 = v78[12].Value - v96;
            if ( v93 == 2 )
            {
              v98 = WfpInTransportShimV4Discard(
                      *(_QWORD *)&v78[8].0,
                      *(_QWORD *)&v78[6].0,
                      6,
                      v95,
                      v94,
                      *(_BYTE *)&v78[4].0 & 1,
                      v97,
                      v96,
                      *(_QWORD *)&v78[14].0,
                      v78[16].Value,
                      *(_QWORD *)&v78[2].0,
                      4);
LABEL_166:
              v92 = v98;
            }
            else if ( v93 == 23 )
            {
              v98 = WfpInTransportShimV6Discard(
                      *(_QWORD *)&v78[8].0,
                      *(_DWORD **)&v78[6].0,
                      6,
                      v95,
                      v94,
                      *(_BYTE *)&v78[4].0 & 1,
                      v97,
                      v96,
                      *(_QWORD *)&v78[14].0,
                      v78[16].Value,
                      *(_QWORD *)&v78[2].0,
                      4);
              goto LABEL_166;
            }
            if ( dword_1C021B774 )
            {
              *(_OWORD *)v125 = 0LL;
              if ( (unk_1C022270C & 4) != 0 )
              {
                LODWORD(v106) = 0;
                LODWORD(v104) = v92;
                *(_DWORD *)v103 = 8;
                v125[1] = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &INET_INSPECT,
                  (const GUID *)v125,
                  0LL,
                  0LL,
                  *(_QWORD *)v103,
                  v104,
                  v106);
              }
            }
            if ( (*(_BYTE *)(v80 + 13) & 4) == 0 && v92 == 1 )
            {
              LODWORD(v106) = 0;
              LOBYTE(v104) = *(_BYTE *)&v78[4].0 & 1;
              TcpResetSend(0LL, v80, a1, *(_QWORD *)&v78[8].0, *(const IN_ADDR **)&v78[6].0, v78[5].Value, v104, v106);
            }
            if ( (*(_BYTE *)&v78[4].0 & 8) == 0 )
            {
              v99 = *(_QWORD *)&v78[18].0;
              if ( v99 )
              {
                v100 = 4 * (*(unsigned __int8 *)(v99 + 12) >> 4);
                v101 = *(_NET_BUFFER **)(*(_QWORD *)&v78[2].0 + 8LL);
                CurrentMdlOffset = v101->CurrentMdlOffset;
                if ( CurrentMdlOffset < v100 )
                {
                  NdisRetreatNetBufferDataStart(v101, v100, 0, NetioAllocateMdl);
                }
                else
                {
                  v101->DataOffset -= v100;
                  v101->DataLength += v100;
                  v101->CurrentMdlOffset = CurrentMdlOffset - v100;
                }
                v78[12].Value -= v100;
              }
            }
            v78 = *(SCOPE_ID **)&v78->0;
            if ( v78 == v79 )
            {
              return;
            }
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
  if ( v107 )
  {
    v22 = 64LL;
  }
  while ( 1 )
  {
    v23 = (__int64)v21 - v22;
    if ( *(_WORD *)(v23 + 114) != a6 )
    {
      goto LABEL_27;
    }
    if ( *(_WORD *)(v23 + 112) != v7 )
    {
      goto LABEL_27;
    }
    if ( *(_QWORD *)(v23 + 16) != a1 )
    {
      goto LABEL_27;
    }
    v24 = *(_QWORD **)(v23 + 24);
    if ( *(_QWORD *)(*v24 + 16LL) != *(_QWORD *)(*(_QWORD *)&v20[8].0 + 16LL) )
    {
      goto LABEL_27;
    }
    v25 = *(_QWORD **)&v20[6].0;
    v26 = (_QWORD *)v24[2];
    if ( *(_WORD *)(a1 + 24) != 23 )
    {
      break;
    }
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
  {
    goto LABEL_27;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v23 + 104));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v14 + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v23);
  if ( (*(_DWORD *)(v23 + 116) & 4) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
    TcpDereferenceTcb(v23);
    v11 = Signature;
    v8 = v107;
    goto LABEL_8;
  }
  v38 = v115;
  TcpTcbReceive((_QWORD *)a1, v23, (__int64 *)&v111, (__int64)v115, (unsigned int *)v125[0], 0LL);
  if ( v111 != v38 )
  {
    v11 = Signature;
    v8 = v107;
    goto LABEL_8;
  }
}
