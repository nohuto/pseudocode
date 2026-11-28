/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C000BE40
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C014B414 (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C014BEF4 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C000DAA0 (WfpAlepIsSameEndpoint.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00866EC (WfpAleFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0086C00 (WfpLruCleanupDpc.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 *a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        _QWORD *a14)
{
  char v15; // r14
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // ebx
  int v24; // ebx
  int v25; // eax
  int v26; // edx
  int v27; // ebx
  unsigned int v28; // eax
  __int64 v29; // rbx
  ULONG_PTR v30; // r12
  unsigned int v31; // esi
  unsigned int v32; // edi
  unsigned __int64 v33; // r15
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r13
  unsigned __int64 v38; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v40; // r12
  __int64 v41; // rbx
  _DWORD **v42; // rax
  __int64 v43; // r15
  int v44; // eax
  volatile signed __int32 *v45; // rdi
  unsigned __int16 v46; // r13
  char v47; // si
  __int64 v48; // rbx
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // r8
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  unsigned int v56; // eax
  __int64 v57; // rbx
  ULONG_PTR v58; // rsi
  unsigned int v59; // r14d
  unsigned int v60; // edi
  unsigned __int64 v61; // r15
  KIRQL v62; // al
  struct _NDIS_RW_LOCK_EX *v63; // rcx
  __int64 v64; // rax
  void *v65; // r12
  __int64 v66; // r14
  unsigned __int64 v67; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v68; // rax
  __int64 v69; // r11
  char v70; // r9
  unsigned __int32 v71; // edx
  __int64 v72; // rbx
  _DWORD **v73; // rax
  __int64 *v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  unsigned int v78; // ecx
  int v79; // ebx
  int v80; // ebx
  int v81; // ebx
  unsigned int v82; // eax
  __int64 v83; // rbx
  ULONG_PTR v84; // rsi
  unsigned int v85; // edi
  unsigned int v86; // r14d
  unsigned __int64 v87; // r15
  KIRQL v88; // al
  struct _NDIS_RW_LOCK_EX *v89; // rcx
  __int64 v90; // rax
  unsigned __int64 v91; // rdi
  __int64 v92; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v93; // rax
  __int64 v94; // r11
  char v95; // r9
  unsigned __int32 v96; // edx
  int v97; // eax
  __int64 v98; // rbx
  _DWORD *v99; // rcx
  __int64 v100; // r8
  char v101; // r15
  __int64 v102; // rbx
  unsigned int v103; // edx
  char *v104; // r11
  char *v105; // r9
  __int16 v106; // di
  int v107; // ebx
  __int64 v108; // r11
  char v109; // r9
  unsigned __int32 v110; // edx
  int v111; // eax
  int v112; // ecx
  volatile signed __int32 *v113; // rsi
  int v114; // edi
  int v115; // ebx
  char v116; // cl
  char v117; // al
  __int64 v118; // rcx
  int v119; // ebx
  char StateEvent; // si
  char v121; // di
  char v122; // bl
  LONG v123; // eax
  __int64 v124; // rax
  _BYTE *v125; // rax
  int v126; // ecx
  int v127; // ebx
  __int64 v128; // rcx
  int v129; // ebx
  char v130; // si
  char v131; // di
  char v132; // bl
  LONG v133; // eax
  __int64 v134; // rax
  int v135; // ecx
  __int64 v136; // rcx
  int v137; // ebx
  __int64 v138; // rax
  _BYTE *v139; // rax
  __int16 v140; // [rsp+20h] [rbp-E0h]
  char v141; // [rsp+74h] [rbp-8Ch]
  struct _LOCK_STATE_EX v142; // [rsp+78h] [rbp-88h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+7Ch] [rbp-84h] BYREF
  struct _LOCK_STATE_EX v144; // [rsp+80h] [rbp-80h] BYREF
  __int16 v145; // [rsp+84h] [rbp-7Ch]
  PVOID SystemArgument2; // [rsp+88h] [rbp-78h]
  int v147; // [rsp+90h] [rbp-70h]
  _QWORD *v148; // [rsp+98h] [rbp-68h]
  __int64 v149; // [rsp+A0h] [rbp-60h]
  unsigned __int32 *v150; // [rsp+A8h] [rbp-58h]
  __int64 v151; // [rsp+B0h] [rbp-50h]
  __int64 v152; // [rsp+B8h] [rbp-48h]
  __int64 *v153; // [rsp+C0h] [rbp-40h]
  int v154; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v155; // [rsp+D0h] [rbp-30h]
  _BYTE *v156; // [rsp+D8h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v158; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v159; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v160[79]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v161[79]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v162[79]; // [rsp+618h] [rbp+518h] BYREF
  __int128 v163; // [rsp+890h] [rbp+790h] BYREF

  v15 = 0;
  v155 = a6;
  v145 = a7;
  v153 = a9;
  v149 = a1;
  v151 = a4;
  v147 = a3;
  *(_WORD *)&v142.OldIrql = a2;
  v156 = a13;
  v148 = a14;
  if ( a13 )
    *a13 = 0;
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0xC0) == 0 && (*(_DWORD *)(a1 + 48) & 0xC000) != 0xC000 )
      return v15;
    if ( !a11 || (v141 = 1, a10 != 1) )
      v141 = 0;
    *a14 = 0LL;
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    memset(v160, 0, sizeof(v160));
    if ( a8 )
      _InterlockedOr((volatile signed __int32 *)&v160[6], 0x1000000u);
    v19 = *(__int64 **)(a4 + 16);
    v160[62] = a1;
    WORD2(v160[7]) = a2;
    LODWORD(v160[5]) = a3;
    v20 = *v19;
    v21 = *(_QWORD *)(a4 + 8);
    v160[60] = v20;
    v160[4] = v155;
    WORD2(v160[61]) = 1;
    LOBYTE(v160[77]) = a11;
    v160[59] = *(_QWORD *)(v21 + 16);
    if ( a2 == 2 )
    {
      v22 = 4LL;
      LODWORD(v160[61]) = 4;
      if ( a3 != 1 )
      {
LABEL_11:
        LOWORD(v160[8]) = v145;
        HIWORD(v160[7]) = a5;
        goto LABEL_12;
      }
    }
    else
    {
      v22 = 16LL;
      LODWORD(v160[61]) = 16;
      if ( a3 != 58 || a2 != 23 )
        goto LABEL_11;
    }
    LODWORD(v160[8]) = *(_DWORD *)v153;
    LOWORD(v160[71]) = *((_WORD *)v153 + 2);
LABEL_12:
    v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v155, v22, 0LL);
    v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v160[8], 4LL, 0LL) ^ v23;
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v160[7] + 6, 2LL, 0LL);
    v26 = 419585;
    v27 = v25 ^ v24;
    if ( LODWORD(v160[5]) == 58 )
    {
      if ( WORD2(v160[7]) == 23
        && (unsigned __int8)(LOBYTE(v160[71]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v160[71]) + 0x80) > 1u )
      {
        goto LABEL_124;
      }
    }
    else if ( LODWORD(v160[5]) == 1
           && WORD2(v160[7]) == 2
           && (LOBYTE(v160[71]) > 0x12u || !_bittest(&v26, LOBYTE(v160[71]))) )
    {
LABEL_124:
      v107 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v160[71], 1LL, 0LL) ^ v27;
      v27 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v160[71] + 1, 1LL, 0LL) ^ v107;
    }
    v28 = v27 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v160[62], 8LL, 0LL);
    v29 = pRemoteEndpointTable;
    v28 |= 0x80000000;
    v30 = v28;
    v31 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v32 = v28 & v31;
    v33 = (unsigned __int64)(v28 & v31) << 7;
    CurrentIrql = KeGetCurrentIrql();
    v35 = *(struct _NDIS_RW_LOCK_EX **)(v33 + v29 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v118 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v118 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v118 = 4;
      }
    }
    v36 = pRemoteEndpointTable;
    if ( v31 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock(v33 + v36 + 64, &LockState);
        v119 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v32 = v30 & v119;
        v33 = (unsigned __int64)((unsigned int)v30 & v119) << 7;
        WfpAcquireFastReadLock(v33 + pRemoteEndpointTable + 64, &LockState);
        v36 = pRemoteEndpointTable;
      }
      while ( v119 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    SystemArgument2 = (PVOID)v32;
    v37 = 0LL;
    v38 = (unsigned __int64)v32 << 7;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + v36 + 72), v30, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v160) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v38 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_18;
      }
      v37 = v108;
    }
LABEL_18:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v38 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C021908A & 4) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v121 = KeReadStateEvent(LowMemoryEvent);
        v122 = KeReadStateEvent(HighNonPagedPoolEvent);
        v123 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v123,
          v122,
          v121,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v37 )
    {
      if ( gAleDebugEnabled )
      {
        v124 = *(_QWORD *)(v37 + 152);
        if ( v124 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v124 + 16));
      }
      SystemArgument2 = (PVOID)(v37 + 128);
      v150 = (unsigned __int32 *)(v37 + 128);
      v109 = *(_BYTE *)(v37 + 133);
      while ( 1 )
      {
        v110 = *v150;
        if ( (*v150 & 2) != 0 || (v110 & 1) == 0 && (v109 || v110 < 4) )
          break;
        if ( v110 == _InterlockedCompareExchange((volatile signed __int32 *)v150, v110 + 4, v110) )
        {
          v111 = *(_DWORD *)(v37 + 48);
          if ( (v111 & 0x8000) == 0 )
          {
            _InterlockedExchange64((volatile __int64 *)(v37 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            v111 = *(_DWORD *)(v37 + 48);
          }
          if ( (v111 & 0x100000) == 0 && a11 )
            *(_BYTE *)(v37 + 494) = 1;
          v40 = v148;
          *v148 = v37;
          goto LABEL_22;
        }
      }
    }
    v40 = v148;
LABEL_22:
    v41 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v42 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v42 == 4 )
        **v42 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v41 + v38 + 64), &LockState);
    if ( *v40 )
    {
      v15 = 1;
      if ( (*(_DWORD *)(*v40 + 48LL) & 0xC000) != 0xC000 )
        return v15;
      v125 = v156;
      if ( !v156 )
        return v15;
      goto LABEL_237;
    }
    v43 = v149;
    if ( v141 && (*(_DWORD *)(v149 + 48) & 0x80u) == 0 )
      return v15;
    v44 = *(_DWORD *)(v149 + 48);
    if ( (v44 & 0x80u) == 0 || *(_DWORD *)v153 || (v44 & 0x4000) != 0 && (v44 & 0x8000) != 0 )
      return v15;
    v45 = (volatile signed __int32 *)&v163;
    v46 = *(_WORD *)&v142.OldIrql;
    v47 = a11;
    v152 = *v153;
    v154 = 0;
    if ( *(_WORD *)&v142.OldIrql == 2 )
      v45 = &v154;
    v150 = (unsigned __int32 *)v45;
    v163 = 0LL;
    if ( a11 || (v48 = v151, (unsigned int)(*(_DWORD *)(v151 + 24) - 3) > 1) )
    {
LABEL_67:
      if ( v141 )
      {
        v101 = a11;
        goto LABEL_147;
      }
      *v40 = 0LL;
      *(_WORD *)&v144.OldIrql = 0;
      v144.Flags = 0;
      memset(v162, 0, sizeof(v162));
      if ( a8 )
        _InterlockedOr((volatile signed __int32 *)&v162[6], 0x1000000u);
      v162[62] = v43;
      WORD2(v162[7]) = v46;
      v75 = *(__int64 **)(v151 + 16);
      LODWORD(v162[5]) = v147;
      v76 = *v75;
      v77 = *(_QWORD *)(v151 + 8);
      LOBYTE(v162[77]) = v47;
      v162[60] = v76;
      v162[4] = v45;
      WORD2(v162[61]) = 2;
      v162[59] = *(_QWORD *)(v77 + 16);
      if ( v46 == 2 )
      {
        v78 = 4;
        LODWORD(v162[61]) = 4;
        if ( v147 != 1 )
        {
LABEL_72:
          HIWORD(v162[7]) = a5;
          LOWORD(v162[8]) = 0;
          goto LABEL_73;
        }
      }
      else
      {
        v78 = 16;
        LODWORD(v162[61]) = 16;
        if ( v147 != 58 || v46 != 23 )
          goto LABEL_72;
      }
      LOWORD(v162[71]) = WORD2(v152);
      LODWORD(v162[8]) = 0;
LABEL_73:
      v79 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v45, v78, 0LL);
      v80 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[8], 4LL, 0LL) ^ v79;
      v81 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v162[7] + 6, 2LL, 0LL) ^ v80;
      if ( LODWORD(v162[5]) == 58 )
      {
        if ( WORD2(v162[7]) == 23
          && (unsigned __int8)(LOBYTE(v162[71]) + 123) > 3u
          && (unsigned __int8)(LOBYTE(v162[71]) + 0x80) > 1u )
        {
          goto LABEL_159;
        }
      }
      else if ( LODWORD(v162[5]) == 1 && WORD2(v162[7]) == 2 )
      {
        if ( LOBYTE(v162[71]) > 0x12u || (v135 = 419585, !_bittest(&v135, LOBYTE(v162[71]))) )
        {
LABEL_159:
          v115 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[71], 1LL, 0LL) ^ v81;
          v81 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v162[71] + 1, 1LL, 0LL) ^ v115;
        }
      }
      v82 = v81 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[62], 8LL, 0LL);
      v83 = pRemoteEndpointTable;
      v82 |= 0x80000000;
      v84 = v82;
      v85 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v86 = v82 & v85;
      v87 = (unsigned __int64)(v82 & v85) << 7;
      v88 = KeGetCurrentIrql();
      v89 = *(struct _NDIS_RW_LOCK_EX **)(v87 + v83 + 64);
      if ( v88 == 2 )
      {
        NdisAcquireRWLockRead(v89, &v144, 0);
      }
      else
      {
        NdisAcquireRWLockRead(v89, &v144, 0);
        if ( gWfpPerProContext )
        {
          v136 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v136 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v136 = 4;
        }
      }
      v90 = pRemoteEndpointTable;
      if ( v85 != *(_DWORD *)(pRemoteEndpointTable + 8) )
      {
        do
        {
          WfpReleaseFastWriteLock(v87 + v90 + 64, &v144);
          v137 = *(_DWORD *)(pRemoteEndpointTable + 8);
          v86 = v137 & v84;
          v87 = (unsigned __int64)(v137 & (unsigned int)v84) << 7;
          WfpAcquireFastReadLock(v87 + pRemoteEndpointTable + 64, &v144);
          v90 = pRemoteEndpointTable;
        }
        while ( v137 != *(_DWORD *)(pRemoteEndpointTable + 8) );
      }
      v91 = (unsigned __int64)v86 << 7;
      v92 = 0LL;
      memset(&v159, 0, sizeof(v159));
      v93 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v91 + v90 + 72), v84, &v159);
      if ( v93 )
      {
        while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v93[-24], v162) )
        {
          v93 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v91 + pRemoteEndpointTable + 72), &v159);
          if ( !v93 )
            goto LABEL_81;
        }
        v92 = v94;
      }
LABEL_81:
      if ( !LruCleanupDpcQueued
        && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v91 + pRemoteEndpointTable + 128))
                        / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        WfpLruCleanupDpc(1LL, v86);
      }
      if ( v92 )
      {
        if ( gAleDebugEnabled )
        {
          v138 = *(_QWORD *)(v92 + 152);
          if ( v138 != 0xBADBADFABADBADFAuLL )
            _InterlockedIncrement((volatile signed __int32 *)(v138 + 16));
        }
        SystemArgument2 = (PVOID)(v92 + 128);
        v95 = *(_BYTE *)(v92 + 133);
        while ( 1 )
        {
          v96 = *(_DWORD *)SystemArgument2;
          if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v96 & 1) == 0 && (v95 || v96 < 4) )
            break;
          if ( v96 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v96 + 4, v96) )
          {
            v97 = *(_DWORD *)(v92 + 48);
            if ( (v97 & 0x8000) == 0 && a11 )
            {
              _InterlockedExchange64((volatile __int64 *)(v92 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              v97 = *(_DWORD *)(v92 + 48);
            }
            if ( (v97 & 0x100000) == 0 && a11 )
              *(_BYTE *)(v92 + 494) = 1;
            *v40 = v92;
            break;
          }
        }
      }
      v98 = pRemoteEndpointTable;
      if ( gWfpPerProContext )
      {
        v99 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v99 == 4 )
          *v99 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v98 + v91 + 64), &v144);
      v100 = *v40;
      v101 = a11;
      if ( *v40 )
      {
        if ( a11 || (*(_BYTE *)(v100 + 492) & 8) != 0 )
          return 1;
        v102 = v151;
        v103 = a12;
        v104 = (char *)v155;
        v105 = **(char ***)(v151 + 16);
        if ( a12 > 8 )
        {
          while ( 1 )
          {
            v116 = *v104++;
            v117 = *v105++;
            if ( v116 != v117 )
              break;
            v103 -= 8;
            if ( v103 <= 8 )
              goto LABEL_102;
          }
        }
        else
        {
LABEL_102:
          if ( !v103 || (unsigned __int8)*v104 >> (8 - v103) == (unsigned __int8)*v105 >> (8 - v103) )
            return 1;
        }
        v106 = a5;
        if ( v145 == 17152 )
        {
          if ( a5 != 17408 || v46 != 2 || **(_DWORD **)(v100 + 480) )
          {
LABEL_228:
            WfpAleDereferenceEndpoint(*v40, 4LL);
            *v40 = 0LL;
            goto LABEL_148;
          }
        }
        else
        {
          if ( v145 != 8962 )
            goto LABEL_228;
          if ( a5 != 8706 )
            goto LABEL_228;
          if ( v46 != 23 )
            goto LABEL_228;
          v139 = *(_BYTE **)(v100 + 480);
          if ( *v139 != 0xFE || (v139[1] & 0xC0) != 0x80 )
            goto LABEL_228;
        }
        return 1;
      }
LABEL_147:
      v106 = a5;
      v102 = v151;
LABEL_148:
      v112 = v149;
      v113 = (volatile signed __int32 *)v150;
      if ( *(_DWORD *)(v102 + 24) == 1 && (*(_DWORD *)(v149 + 52) & 0x40000) != 0 )
      {
        v140 = v106;
        v114 = v147;
        if ( !WfpAleFindRemoteEndpoint(
                v149,
                v46,
                v147,
                v102,
                v140,
                (__int64)v150,
                0,
                a8,
                (__int64)v153,
                1,
                2,
                v101,
                (__int64)v40)
          && *v40 )
        {
          v15 = 1;
          if ( (*(_DWORD *)(*v40 + 48LL) & 0xC000) != 0xC000 || !v156 )
            return v15;
          *v156 = 1;
        }
        v112 = v149;
      }
      else
      {
        v114 = v147;
      }
      v15 = 0;
      if ( *(_DWORD *)(v102 + 24) != 1 )
        return v15;
      if ( WfpAleFindRemoteEndpoint(
             v112,
             v46,
             v114,
             v102,
             a5,
             (__int64)v113,
             v145,
             a8,
             (__int64)v153,
             1,
             1,
             v101,
             (__int64)v40) )
      {
        return v15;
      }
      if ( !*v40 )
        return v15;
      v15 = 1;
      if ( (*(_DWORD *)(*v40 + 48LL) & 0xC000) != 0xC000 )
        return v15;
      v125 = v156;
      if ( !v156 )
        return v15;
LABEL_237:
      *v125 = 1;
      return 0;
    }
    *v40 = 0LL;
    *(_WORD *)&v142.OldIrql = 0;
    v142.Flags = 0;
    memset(v161, 0, sizeof(v161));
    if ( a8 )
      _InterlockedOr((volatile signed __int32 *)&v161[6], 0x1000000u);
    v49 = *(__int64 **)(v48 + 16);
    v161[62] = v43;
    WORD2(v161[7]) = v46;
    LODWORD(v161[5]) = v147;
    v50 = *v49;
    v51 = *(_QWORD *)(v48 + 8);
    v161[60] = v50;
    v161[4] = v45;
    WORD2(v161[61]) = 4;
    LOBYTE(v161[77]) = 0;
    v161[59] = *(_QWORD *)(v51 + 16);
    if ( v46 == 2 )
    {
      v52 = 4LL;
      LODWORD(v161[61]) = 4;
      if ( v147 != 1 )
      {
LABEL_38:
        HIWORD(v161[7]) = a5;
        LOWORD(v161[8]) = 0;
        goto LABEL_39;
      }
    }
    else
    {
      v52 = 16LL;
      LODWORD(v161[61]) = 16;
      if ( v147 != 58 || v46 != 23 )
        goto LABEL_38;
    }
    LOWORD(v161[71]) = WORD2(v152);
    LODWORD(v161[8]) = 0;
LABEL_39:
    v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v45, v52, 0LL);
    v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[8], 4LL, 0LL) ^ v53;
    v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v161[7] + 6, 2LL, 0LL) ^ v54;
    if ( LODWORD(v161[5]) == 58 )
    {
      if ( WORD2(v161[7]) != 23
        || (unsigned __int8)(LOBYTE(v161[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v161[71]) + 0x80) <= 1u )
      {
        goto LABEL_41;
      }
    }
    else
    {
      if ( LODWORD(v161[5]) != 1 )
        goto LABEL_41;
      if ( WORD2(v161[7]) != 2 )
        goto LABEL_41;
      if ( LOBYTE(v161[71]) <= 0x12u )
      {
        v126 = 419585;
        if ( _bittest(&v126, LOBYTE(v161[71])) )
          goto LABEL_41;
      }
    }
    v127 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[71], 1LL, 0LL) ^ v55;
    v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v161[71] + 1, 1LL, 0LL) ^ v127;
LABEL_41:
    v56 = v55 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[62], 8LL, 0LL);
    v57 = pRemoteEndpointTable;
    v56 |= 0x80000000;
    v58 = v56;
    v59 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v60 = v56 & v59;
    v61 = (unsigned __int64)(v56 & v59) << 7;
    v62 = KeGetCurrentIrql();
    v63 = *(struct _NDIS_RW_LOCK_EX **)(v61 + v57 + 64);
    if ( v62 == 2 )
    {
      NdisAcquireRWLockRead(v63, &v142, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v63, &v142, 0);
      if ( gWfpPerProContext )
      {
        v128 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v128 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v128 = 4;
      }
    }
    v64 = pRemoteEndpointTable;
    if ( v59 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock(v61 + v64 + 64, &v142);
        v129 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v60 = v129 & v58;
        v61 = (unsigned __int64)(v129 & (unsigned int)v58) << 7;
        WfpAcquireFastReadLock(v61 + pRemoteEndpointTable + 64, &v142);
        v64 = pRemoteEndpointTable;
      }
      while ( v129 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v65 = (void *)v60;
    v66 = 0LL;
    v67 = (unsigned __int64)v60 << 7;
    memset(&v158, 0, sizeof(v158));
    v68 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v67 + v64 + 72), v58, &v158);
    if ( v68 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v68[-24], v161) )
      {
        v68 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v67 + pRemoteEndpointTable + 72), &v158);
        if ( !v68 )
          goto LABEL_49;
      }
      v66 = v69;
    }
LABEL_49:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v67 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C021908A & 4) != 0 )
      {
        v130 = KeReadStateEvent(LowNonPagedPoolEvent);
        v131 = KeReadStateEvent(LowMemoryEvent);
        v132 = KeReadStateEvent(HighNonPagedPoolEvent);
        v133 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v133,
          v132,
          v131,
          v130);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v65);
    }
    if ( v66 )
    {
      if ( gAleDebugEnabled )
      {
        v134 = *(_QWORD *)(v66 + 152);
        if ( v134 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v134 + 16));
      }
      SystemArgument2 = (PVOID)(v66 + 128);
      v70 = *(_BYTE *)(v66 + 133);
      while ( 1 )
      {
        v71 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v71 & 1) == 0 && (v70 || v71 < 4) )
          break;
        if ( v71 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v71 + 4, v71) )
        {
          if ( (*(_DWORD *)(v66 + 48) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v66 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v40 = v148;
          *v148 = v66;
          goto LABEL_60;
        }
      }
    }
    v40 = v148;
LABEL_60:
    v72 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v73 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v73 == 4 )
        **v73 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v72 + v67 + 64), &v142);
    if ( *v40 )
      return 1;
    v45 = (volatile signed __int32 *)v150;
    v47 = a11;
    v43 = v149;
    goto LABEL_67;
  }
  return 0;
}
