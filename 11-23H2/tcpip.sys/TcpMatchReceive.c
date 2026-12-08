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
  volatile signed __int32 *v72; // rbx
  _DWORD *v73; // r14
  volatile signed __int32 *v74; // rbx
  unsigned int v75; // eax
  SCOPE_ID *v76; // rbx
  SCOPE_ID *v77; // rsi
  __int64 v78; // r14
  __int64 v79; // rdi
  USHORT v80; // ax
  USHORT v81; // cx
  volatile signed __int32 *PktMonContext; // rax
  __int64 v83; // rsi
  __int64 v84; // rax
  __int16 v85; // dx
  __int128 *v86; // rax
  __int128 v87; // xmm0
  _OWORD *v88; // rax
  int v89; // eax
  int v90; // edi
  __int16 v91; // ax
  unsigned __int16 v92; // r10
  unsigned __int16 v93; // r9
  unsigned int v94; // edx
  unsigned int v95; // r8d
  int v96; // eax
  __int64 v97; // rax
  ULONG v98; // edi
  _NET_BUFFER *v99; // rcx
  ULONG CurrentMdlOffset; // eax
  char v101[8]; // [rsp+28h] [rbp-D8h]
  __int64 v102; // [rsp+30h] [rbp-D0h]
  __int64 v103; // [rsp+30h] [rbp-D0h]
  __int64 v104; // [rsp+38h] [rbp-C8h]
  char v105; // [rsp+60h] [rbp-A0h]
  char v106; // [rsp+64h] [rbp-9Ch]
  KIRQL v107[3]; // [rsp+65h] [rbp-9Bh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-98h]
  SCOPE_ID *v109; // [rsp+70h] [rbp-90h] BYREF
  __int16 v110; // [rsp+78h] [rbp-88h] BYREF
  __int16 v111; // [rsp+80h] [rbp-80h] BYREF
  __int16 v112; // [rsp+88h] [rbp-78h] BYREF
  SCOPE_ID *v113; // [rsp+90h] [rbp-70h]
  unsigned int v114[6]; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v116; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v117; // [rsp+E0h] [rbp-20h]
  __int64 v118; // [rsp+E8h] [rbp-18h]
  SCOPE_ID *v119; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v121; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v122; // [rsp+128h] [rbp+28h] BYREF
  __int64 v123[2]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v124[3]; // [rsp+150h] [rbp+50h] BYREF

  v7 = a5;
  v8 = 0;
  memset(&Context, 0, sizeof(Context));
  v106 = 0;
  v123[0] = a4;
  memset(&v116, 0, sizeof(v116));
  v10 = *(_QWORD *)(a2 + 8);
  v11 = *(_QWORD *)(a2 + 80);
  v113 = a3;
  v109 = (SCOPE_ID *)a2;
  v12 = *(_DWORD *)(v10 + 216);
  v105 = 0;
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
      v105 = 1;
    }
    v106 = 1;
    if ( (a7 & 2) != 0 || *(_DWORD *)(a1 + 204) != 1 )
    {
      v8 = 0;
      v11 = (unsigned int)TcpComputeHashKey(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 24), a6, a5, 1);
      Signature = v11;
      v105 = 0;
      v106 = 0;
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
    v20 = v109;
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
      if ( v105 )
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
        v39 = v113;
        TcpSynTcbReceive(a1, v30, (__int64 *)&v109, (__int64)v113, (unsigned int *)v123[0]);
        if ( v109 == v39 )
        {
          return;
        }
        v7 = a5;
        v11 = Signature;
        v8 = v105;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v30);
        TcpDereferenceSynTcb((volatile signed __int32 *)v30);
        v7 = a5;
        v11 = Signature;
        v8 = v105;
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
          if ( v105 )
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
          v40 = v113;
          if ( TcpTimeWaitTcbReceive(a1, v33, (__int64 *)&v109, (__int64)v113) )
          {
            if ( (a7 & 2) == 0 )
            {
              goto LABEL_135;
            }
            goto LABEL_71;
          }
          if ( v109 == v40 )
          {
            return;
          }
          v7 = a5;
          v8 = v105;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 56));
          TcpDereferenceTimeWaitTcb(v33);
          v7 = a5;
          v8 = v105;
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
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v116);
        while ( *((_DWORD *)v35 + 2) )
        {
          ;
        }
        if ( v34 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
            v36 = PartitionCount;
            v14 = (char *)PartitionTable + 192 * (v11 % (unsigned __int16)PartitionCount);
            v37 = *(volatile signed __int32 **)v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v116);
            while ( *((_DWORD *)v37 + 2) )
            {
              ;
            }
          }
          while ( v36 != PartitionCount );
        }
        if ( *((_DWORD *)v14 + 36) == 2048 )
        {
          *((_DWORD *)v14 + 36) = *(_DWORD *)v123[0];
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
LABEL_71:
        v41 = v109;
        v42 = TcpCompartmentSet;
        v119 = v109;
        v107[0] = 0;
        v43 = ***(_DWORD ***)(*(_QWORD *)&v109[8].0 + 8LL);
        v114[0] = 0;
        if ( v43 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v114, v107);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v42, v43, 0);
          RtlReleaseScalableReadLock((__int64)v42, v114[0], v107[0]);
        }
        v45 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        v46 = *(_QWORD *)&v41[8].0;
        v118 = v46;
        memset(&v121, 0, sizeof(v121));
        v47 = *v45;
        v48 = (unsigned __int16)__ROR2__(a5, 8);
        v117 = v47;
        v49 = *(_QWORD *)(v47 + 8 * (v48 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v49) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v49, &v121);
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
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
              v110 = 0;
              if ( (i & 3) != 0 )
              {
                v55 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v117 + 112))(
                        i & 0xFFFFFFFFFFFFFFFCuLL,
                        i & 3,
                        &v110);
                if ( v55 != -1
                  && (!v110 || v110 == *(_WORD *)(a1 + 24))
                  && (!v55 || v55 == *(_QWORD *)(v118 + 16))
                  && (i & 3) == 2
                  && (*(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                  && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v117 + 128))(
                       i & 0xFFFFFFFFFFFFFFFCuLL,
                       2LL,
                       a1,
                       v118,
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
            memset(&v122, 0, sizeof(v122));
            _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v57 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v57 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8), &v122);
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
            }
            if ( (*(_BYTE *)(v57 + 28) & 5) == 5 )
            {
              v58 = *(_QWORD *)&v119[8].0;
              if ( v105 )
              {
                v69 = Signature;
                v11 = (unsigned int)TcpComputeHashKey(a1, v58, *(_QWORD *)&v109[6].0, a6, a5, 1);
              }
              else
              {
                v59 = *(_QWORD *)(v58 + 48);
                v60 = *(_QWORD *)&v109[6].0;
                if ( !v59 )
                {
                  LODWORD(v59) = RtlComputeToeplitzHash(
                                   (__int64)&TcpToeplitzHashContext,
                                   **(_QWORD **)(v58 + 16),
                                   *(unsigned __int16 *)(a1 + 72),
                                   *(unsigned __int16 *)(a1 + 72));
                }
                v61 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v60, *(unsigned __int16 *)(a1 + 72), 0LL);
                v112 = a5;
                v62 = *(_WORD *)(a1 + 24);
                v63 = v61 ^ v59;
                v111 = a6;
                v64 = 32LL;
                if ( v62 != 23 )
                {
                  v64 = 8LL;
                }
                v65 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v111, 2LL, v64);
                v66 = 34LL;
                v67 = v65;
                if ( v62 != 23 )
                {
                  v66 = 10LL;
                }
                v68 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v112, 2LL, v66);
                v11 = Signature;
                v69 = v63 ^ (v68 ^ v67) & 0x7FFFFFC0u | 0x80000000LL;
              }
              v70 = (_DWORD *)v123[0];
              v103 = v69;
              v71 = v113;
              TcpListenerReceive(a1, v57, &v109, (__int64)v113, (unsigned int *)v123[0], v11, v103);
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
                  TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v57 + 144));
                }
              }
              if ( v109 == v71 )
              {
                if ( *v70 == *((_DWORD *)v14 + 36) )
                {
                  v72 = *(volatile signed __int32 **)v14;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v116);
                  while ( *((_DWORD *)v72 + 2) )
                  {
                    ;
                  }
                  if ( *v70 == *((_DWORD *)v14 + 36) )
                  {
                    *((_DWORD *)v14 + 36) = 2048;
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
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
        v73 = (_DWORD *)v123[0];
        if ( *(_DWORD *)v123[0] == *((_DWORD *)v14 + 36) )
        {
          v74 = *(volatile signed __int32 **)v14;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, &v116);
          while ( *((_DWORD *)v74 + 2) )
          {
            ;
          }
          if ( *v73 == *((_DWORD *)v14 + 36) )
          {
            *((_DWORD *)v14 + 36) = 2048;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
        }
LABEL_135:
        if ( !v106
          || *(_DWORD *)(a1 + 204) != 1
          || (v8 = v105,
              v7 = a5,
              v75 = TcpComputeHashKey(a1, *(_QWORD *)&v109[8].0, *(_QWORD *)&v109[6].0, a6, a5, v105 ^ 1u),
              v75 == v11) )
        {
          v76 = v109;
          v77 = v113;
          if ( v109 == v113 )
          {
            return;
          }
          while ( 2 )
          {
            v78 = *(_QWORD *)&v76[18].0;
            *(_DWORD *)(*(_QWORD *)&v76[2].0 + 140LL) = 1073741862;
            v79 = *(_QWORD *)&v76[18].0;
            if ( (unk_1C0222706 & 0x20) != 0 )
            {
              if ( v79 )
              {
                v80 = *(_WORD *)v79;
                v81 = *(_WORD *)(v79 + 2);
              }
              else
              {
                v81 = 0;
                v80 = 0;
              }
              InetLogPacketDrop((__int64)v76, *(_WORD *)(a1 + 24), 6, v81, v80, 4);
            }
            if ( byte_1C0222880 && *(_QWORD *)&v76[2].0 )
            {
              PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)&v76[14].0);
              v83 = (__int64)PktMonContext;
              if ( PktMonContext )
              {
                if ( (PktMonContext[14] & 2) != 0 )
                {
                  v84 = *(_QWORD *)&v76[8].0;
                  v85 = *(_WORD *)(a1 + 24);
                  memset(v124, 0, sizeof(v124));
                  LOWORD(v124[0]) = v85;
                  BYTE8(v124[2]) = 6;
                  v86 = **(__int128 ***)(v84 + 16);
                  if ( v85 == 23 )
                  {
                    v87 = *v86;
                    v88 = *(_OWORD **)&v76[6].0;
                    *(_OWORD *)((char *)v124 + 8) = v87;
                    *(_OWORD *)((char *)&v124[1] + 8) = *v88;
                  }
                  else
                  {
                    DWORD2(v124[0]) = *(_DWORD *)v86;
                    DWORD2(v124[1]) = **(_DWORD **)&v76[6].0;
                  }
                  if ( v79 )
                  {
                    NetioRetreatNetBuffer(
                      *(_NET_BUFFER **)(*(_QWORD *)&v76[2].0 + 8LL),
                      4 * (*(unsigned __int8 *)(v79 + 12) >> 4),
                      0);
                  }
                  if ( byte_1C0222880 && (*(_DWORD *)(v83 + 56) & 2) != 0 )
                  {
                    v89 = InetToPktMonDropReason(4);
                    PktMonClientNblDrop(v83, *(_QWORD *)&v76[2].0, 5, (__int64)v124, 1, 1, v89, -536853248);
                  }
                  if ( v79 )
                  {
                    NetioAdvanceNetBuffer(
                      *(_NET_BUFFER **)(*(_QWORD *)&v76[2].0 + 8LL),
                      4 * (*(unsigned __int8 *)(v79 + 12) >> 4));
                  }
                }
                InetReleasePktMonContext(a1, *(void **)&v76[14].0);
              }
              v77 = v113;
            }
            v90 = 1;
            v91 = *(_WORD *)(a1 + 24);
            v92 = *(_WORD *)v78;
            v93 = *(_WORD *)(v78 + 2);
            v94 = 4 * (*(unsigned __int8 *)(v78 + 12) >> 4);
            v95 = v76[12].Value - v94;
            if ( v91 == 2 )
            {
              v96 = WfpInTransportShimV4Discard(
                      *(_QWORD *)&v76[8].0,
                      *(_QWORD *)&v76[6].0,
                      6,
                      v93,
                      v92,
                      *(_BYTE *)&v76[4].0 & 1,
                      v95,
                      v94,
                      *(_QWORD *)&v76[14].0,
                      v76[16].Value,
                      *(_QWORD *)&v76[2].0,
                      4);
LABEL_166:
              v90 = v96;
            }
            else if ( v91 == 23 )
            {
              v96 = WfpInTransportShimV6Discard(
                      *(_QWORD *)&v76[8].0,
                      *(_DWORD **)&v76[6].0,
                      6,
                      v93,
                      v92,
                      *(_BYTE *)&v76[4].0 & 1,
                      v95,
                      v94,
                      *(_QWORD *)&v76[14].0,
                      v76[16].Value,
                      *(_QWORD *)&v76[2].0,
                      4);
              goto LABEL_166;
            }
            if ( dword_1C021B774 )
            {
              *(_OWORD *)v123 = 0LL;
              if ( (unk_1C022270C & 4) != 0 )
              {
                LODWORD(v104) = 0;
                LODWORD(v102) = v90;
                *(_DWORD *)v101 = 8;
                v123[1] = 0LL;
                McTemplateK0ppqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &INET_INSPECT,
                  (const GUID *)v123,
                  0LL,
                  0LL,
                  *(_QWORD *)v101,
                  v102,
                  v104);
              }
            }
            if ( (*(_BYTE *)(v78 + 13) & 4) == 0 && v90 == 1 )
            {
              LODWORD(v104) = 0;
              LOBYTE(v102) = *(_BYTE *)&v76[4].0 & 1;
              TcpResetSend(0LL, v78, a1, *(_QWORD *)&v76[8].0, *(const IN_ADDR **)&v76[6].0, v76[5].Value, v102, v104);
            }
            if ( (*(_BYTE *)&v76[4].0 & 8) == 0 )
            {
              v97 = *(_QWORD *)&v76[18].0;
              if ( v97 )
              {
                v98 = 4 * (*(unsigned __int8 *)(v97 + 12) >> 4);
                v99 = *(_NET_BUFFER **)(*(_QWORD *)&v76[2].0 + 8LL);
                CurrentMdlOffset = v99->CurrentMdlOffset;
                if ( CurrentMdlOffset < v98 )
                {
                  NdisRetreatNetBufferDataStart(v99, v98, 0, NetioAllocateMdl);
                }
                else
                {
                  v99->DataOffset -= v98;
                  v99->DataLength += v98;
                  v99->CurrentMdlOffset = CurrentMdlOffset - v98;
                }
                v76[12].Value -= v98;
              }
            }
            v76 = *(SCOPE_ID **)&v76->0;
            if ( v76 == v77 )
            {
              return;
            }
            continue;
          }
        }
        v11 = v75;
        Signature = v75;
        *(_DWORD *)(a1 + 204) = 0;
      }
    }
  }
  v22 = 40LL;
  if ( v105 )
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
    v8 = v105;
    goto LABEL_8;
  }
  v38 = v113;
  TcpTcbReceive((_QWORD *)a1, v23, (__int64 *)&v109, (__int64)v113, (unsigned int *)v123[0], 0LL);
  if ( v109 != v38 )
  {
    v11 = Signature;
    v8 = v105;
    goto LABEL_8;
  }
}
