/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C001E9F0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C00BFEE0 (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015D198 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C001FB50 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00852F0 (WfpAleFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0085858 (WfpLruCleanupDpc.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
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
        volatile signed __int32 *a14)
{
  char v15; // r15
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // ebx
  int v24; // ebx
  int v25; // eax
  int v26; // edx
  int v27; // ebx
  int v28; // edi
  __int64 v29; // rbx
  unsigned int v30; // edi
  int v31; // r14d
  unsigned int v32; // esi
  unsigned __int64 v33; // r13
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r13
  unsigned __int64 v38; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rbx
  _DWORD **v43; // rax
  volatile signed __int32 *v44; // r13
  __int64 v45; // r14
  int v46; // eax
  __int128 *v47; // rbx
  unsigned __int16 v48; // di
  char v49; // r15
  __int64 v50; // rsi
  int v51; // eax
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  int v56; // ebx
  int v57; // ebx
  int v58; // ebx
  int v59; // r14d
  __int64 v60; // rbx
  unsigned int v61; // r14d
  int v62; // esi
  unsigned int v63; // r12d
  unsigned __int64 v64; // r15
  KIRQL v65; // al
  struct _NDIS_RW_LOCK_EX *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rbx
  unsigned __int64 v69; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v70; // rax
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // r11
  char v74; // r9
  unsigned __int32 v75; // edx
  __int64 v76; // rbx
  _DWORD **v77; // rax
  __int64 *v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  unsigned int v82; // ecx
  int v83; // ebx
  int v84; // ebx
  int v85; // ebx
  int v86; // edi
  __int64 v87; // rbx
  unsigned int v88; // edi
  ULONG_PTR v89; // rsi
  int v90; // r14d
  unsigned int v91; // r12d
  unsigned __int64 v92; // r15
  KIRQL v93; // al
  struct _NDIS_RW_LOCK_EX *v94; // rcx
  __int64 v95; // rax
  unsigned __int64 v96; // rdi
  __int64 v97; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v98; // rax
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // r11
  char v102; // r9
  unsigned __int32 v103; // edx
  char v104; // r12
  __int64 v105; // rbx
  _DWORD *v106; // rcx
  __int64 v107; // r8
  __int64 v108; // rsi
  unsigned int v109; // edx
  char *v110; // r10
  char *v111; // r9
  __int16 v112; // r15
  unsigned __int16 v113; // di
  __int64 v114; // r11
  char v115; // r9
  unsigned __int32 v116; // edx
  int v117; // ebx
  int v118; // ebx
  int v119; // r14d
  PVOID v120; // rbx
  char v121; // cl
  char v122; // al
  __int64 v123; // rcx
  int v124; // ebx
  char StateEvent; // si
  char v126; // di
  char v127; // bl
  LONG v128; // eax
  __int64 v129; // rax
  _BYTE *v130; // rax
  int v131; // ecx
  int v132; // ebx
  __int64 v133; // rcx
  int v134; // ebx
  __int64 v135; // rax
  int v136; // ecx
  __int64 v137; // rcx
  int v138; // ebx
  __int64 v139; // rax
  _BYTE *v140; // rax
  bool v142; // [rsp+76h] [rbp-8Ah]
  struct _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-88h] BYREF
  struct _LOCK_STATE_EX v144; // [rsp+7Ch] [rbp-84h] BYREF
  struct _LOCK_STATE_EX v145; // [rsp+80h] [rbp-80h] BYREF
  __int16 v146; // [rsp+84h] [rbp-7Ch]
  volatile signed __int32 *v147; // [rsp+88h] [rbp-78h]
  PVOID SystemArgument2; // [rsp+90h] [rbp-70h]
  int v149; // [rsp+98h] [rbp-68h]
  __int64 v150; // [rsp+A0h] [rbp-60h]
  __int64 v151; // [rsp+A8h] [rbp-58h]
  __int64 v152; // [rsp+B0h] [rbp-50h]
  __int64 *v153; // [rsp+B8h] [rbp-48h]
  int v154; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v155; // [rsp+C8h] [rbp-38h]
  _BYTE *v156; // [rsp+D0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v158; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v159; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v160[79]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v161[79]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v162[79]; // [rsp+610h] [rbp+510h] BYREF
  __int128 v163; // [rsp+888h] [rbp+788h] BYREF

  v15 = 0;
  v155 = a6;
  v146 = a7;
  v153 = a9;
  v151 = a1;
  v150 = a4;
  v149 = a3;
  v156 = a13;
  v147 = a14;
  if ( a13 )
    *a13 = 0;
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0xC0) == 0 && (*(_DWORD *)(a1 + 48) & 0xC000) != 0xC000 )
      return v15;
    v142 = a11 && a10 == 1;
    *(_QWORD *)a14 = 0LL;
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
        LOWORD(v160[8]) = v146;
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
        goto LABEL_143;
      }
    }
    else if ( LODWORD(v160[5]) == 1
           && WORD2(v160[7]) == 2
           && (LOBYTE(v160[71]) > 0x12u || !_bittest(&v26, LOBYTE(v160[71]))) )
    {
LABEL_143:
      v117 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v160[71], 1LL, 0LL) ^ v27;
      v27 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v160[71] + 1, 1LL, 0LL) ^ v117;
    }
    v28 = v27 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v160[62], 8LL, 0LL);
    v29 = pRemoteEndpointTable;
    v30 = v28 | 0x80000000;
    v31 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v32 = v30 & v31;
    v33 = (unsigned __int64)(v30 & v31) << 7;
    CurrentIrql = KeGetCurrentIrql();
    v35 = *(struct _NDIS_RW_LOCK_EX **)(v29 + v33 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v123 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v123 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v123 = 4;
      }
    }
    v36 = pRemoteEndpointTable;
    if ( v31 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock(v36 + v33 + 64, &LockState);
        v124 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v32 = v30 & v124;
        v33 = (unsigned __int64)(v30 & v124) << 7;
        WfpAcquireFastReadLock(v33 + pRemoteEndpointTable + 64, &LockState);
        v36 = pRemoteEndpointTable;
      }
      while ( v124 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v37 = 0LL;
    SystemArgument2 = (PVOID)v32;
    v38 = (unsigned __int64)v32 << 7;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + v36 + 72), v30, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v160, v40, v41) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v38 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_18;
      }
      v37 = v114;
    }
LABEL_18:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v38 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C022270A & 4) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v126 = KeReadStateEvent(LowMemoryEvent);
        v127 = KeReadStateEvent(HighNonPagedPoolEvent);
        v128 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v128,
          v127,
          v126,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v37 )
    {
      if ( gAleDebugEnabled )
      {
        v129 = *(_QWORD *)(v37 + 152);
        if ( v129 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v129 + 16));
      }
      SystemArgument2 = (PVOID)(v37 + 128);
      v115 = *(_BYTE *)(v37 + 133);
      while ( 1 )
      {
        v116 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v116 & 1) == 0 && (v115 || v116 < 4) )
          break;
        if ( v116 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v116 + 4, v116) )
        {
          if ( (*(_DWORD *)(v37 + 48) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v37 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          if ( (*(_DWORD *)(v37 + 48) & 0x100000) == 0 && a11 )
            *(_BYTE *)(v37 + 494) = 1;
          *(_QWORD *)v147 = v37;
          break;
        }
      }
    }
    v42 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v43 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v43 == 4 )
        **v43 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v42 + v38 + 64), &LockState);
    v44 = v147;
    if ( *(_QWORD *)v147 )
    {
      v15 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)v147 + 48LL) & 0xC000) != 0xC000 )
        return v15;
      v130 = v156;
      if ( !v156 )
        return v15;
LABEL_237:
      *v130 = 1;
      return 0;
    }
    v45 = v151;
    if ( v142 && (*(_DWORD *)(v151 + 48) & 0x80u) == 0 )
      return v15;
    v46 = *(_DWORD *)(v151 + 48);
    if ( (v46 & 0x80u) == 0 || *(_DWORD *)v153 || (v46 & 0x4000) != 0 && (v46 & 0x8000) != 0 )
      return v15;
    v47 = &v163;
    v48 = a2;
    v49 = a11;
    v152 = *v153;
    if ( a2 == 2 )
      v47 = (__int128 *)&v154;
    v154 = 0;
    SystemArgument2 = v47;
    v163 = 0LL;
    if ( a11 )
      goto LABEL_75;
    v50 = v150;
    v51 = *(_DWORD *)(v150 + 24);
    if ( v51 != 3 && v51 != 4 )
      goto LABEL_75;
    *(_QWORD *)v147 = 0LL;
    *(_WORD *)&v144.OldIrql = 0;
    v144.Flags = 0;
    memset(v161, 0, sizeof(v161));
    if ( a8 )
      _InterlockedOr((volatile signed __int32 *)&v161[6], 0x1000000u);
    v52 = *(__int64 **)(v50 + 16);
    v161[62] = v45;
    WORD2(v161[7]) = a2;
    LODWORD(v161[5]) = v149;
    v53 = *v52;
    v54 = *(_QWORD *)(v50 + 8);
    v161[60] = v53;
    v161[4] = v47;
    WORD2(v161[61]) = 4;
    LOBYTE(v161[77]) = 0;
    v161[59] = *(_QWORD *)(v54 + 16);
    if ( a2 == 2 )
    {
      v55 = 4LL;
      LODWORD(v161[61]) = 4;
      if ( v149 == 1 )
      {
LABEL_145:
        LOWORD(v161[71]) = WORD2(v152);
        LODWORD(v161[8]) = 0;
LABEL_37:
        v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v47, v55, 0LL);
        v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[8], 4LL, 0LL) ^ v56;
        v58 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v161[7] + 6, 2LL, 0LL) ^ v57;
        if ( LODWORD(v161[5]) == 58 )
        {
          if ( WORD2(v161[7]) != 23
            || (unsigned __int8)(LOBYTE(v161[71]) + 123) <= 3u
            || (unsigned __int8)(LOBYTE(v161[71]) + 0x80) <= 1u )
          {
            goto LABEL_39;
          }
        }
        else
        {
          if ( LODWORD(v161[5]) != 1 )
            goto LABEL_39;
          if ( WORD2(v161[7]) != 2 )
            goto LABEL_39;
          if ( LOBYTE(v161[71]) <= 0x12u )
          {
            v131 = 419585;
            if ( _bittest(&v131, LOBYTE(v161[71])) )
              goto LABEL_39;
          }
        }
        v132 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[71], 1LL, 0LL) ^ v58;
        v58 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v161[71] + 1, 1LL, 0LL) ^ v132;
LABEL_39:
        v59 = v58 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161[62], 8LL, 0LL);
        v60 = pRemoteEndpointTable;
        v61 = v59 | 0x80000000;
        v62 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v63 = v62 & v61;
        v64 = (unsigned __int64)(v62 & v61) << 7;
        v65 = KeGetCurrentIrql();
        v66 = *(struct _NDIS_RW_LOCK_EX **)(v64 + v60 + 64);
        if ( v65 == 2 )
        {
          NdisAcquireRWLockRead(v66, &v144, 0);
        }
        else
        {
          NdisAcquireRWLockRead(v66, &v144, 0);
          if ( gWfpPerProContext )
          {
            v133 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v133 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v133 = 4;
          }
        }
        v67 = pRemoteEndpointTable;
        if ( v62 != *(_DWORD *)(pRemoteEndpointTable + 8) )
        {
          do
          {
            WfpReleaseFastWriteLock(v64 + v67 + 64, &v144);
            v134 = *(_DWORD *)(pRemoteEndpointTable + 8);
            v63 = v134 & v61;
            v64 = (unsigned __int64)(v134 & v61) << 7;
            WfpAcquireFastReadLock(v64 + pRemoteEndpointTable + 64, &v144);
            v67 = pRemoteEndpointTable;
          }
          while ( v134 != *(_DWORD *)(pRemoteEndpointTable + 8) );
        }
        v68 = 0LL;
        v69 = (unsigned __int64)v63 << 7;
        memset(&v158, 0, sizeof(v158));
        v70 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v69 + v67 + 72), v61, &v158);
        if ( v70 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v70[-24], v161, v71, v72) )
          {
            v70 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v69 + pRemoteEndpointTable + 72), &v158);
            if ( !v70 )
              goto LABEL_47;
          }
          v68 = v73;
        }
LABEL_47:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v69 + pRemoteEndpointTable + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, v63);
        }
        if ( v68 )
        {
          if ( gAleDebugEnabled )
          {
            v135 = *(_QWORD *)(v68 + 152);
            if ( v135 != 0xBADBADFABADBADFAuLL )
              _InterlockedIncrement((volatile signed __int32 *)(v135 + 16));
          }
          v147 = (volatile signed __int32 *)(v68 + 128);
          v74 = *(_BYTE *)(v68 + 133);
          while ( 1 )
          {
            v75 = *v147;
            if ( (*v147 & 2) != 0 || (v75 & 1) == 0 && (v74 || v75 < 4) )
              break;
            if ( v75 == _InterlockedCompareExchange(v147, v75 + 4, v75) )
            {
              if ( (*(_DWORD *)(v68 + 48) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v68 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              *(_QWORD *)v44 = v68;
              break;
            }
          }
        }
        v76 = pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v77 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v77 == 4 )
            **v77 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v76 + v69 + 64), &v144);
        if ( *(_QWORD *)v44 )
          return 1;
        v47 = (__int128 *)SystemArgument2;
        v48 = a2;
        v45 = v151;
        v49 = a11;
LABEL_75:
        if ( v142 )
        {
          v104 = a11;
          goto LABEL_156;
        }
        *(_QWORD *)v44 = 0LL;
        *(_WORD *)&v145.OldIrql = 0;
        v145.Flags = 0;
        memset(v162, 0, sizeof(v162));
        if ( a8 )
          _InterlockedOr((volatile signed __int32 *)&v162[6], 0x1000000u);
        v162[62] = v45;
        WORD2(v162[7]) = v48;
        v79 = *(__int64 **)(v150 + 16);
        LODWORD(v162[5]) = v149;
        v80 = *v79;
        v81 = *(_QWORD *)(v150 + 8);
        v162[60] = v80;
        v162[4] = v47;
        WORD2(v162[61]) = 2;
        LOBYTE(v162[77]) = v49;
        v162[59] = *(_QWORD *)(v81 + 16);
        if ( v48 == 2 )
        {
          v82 = 4;
          LODWORD(v162[61]) = 4;
          if ( v149 == 1 )
          {
LABEL_150:
            LOWORD(v162[71]) = WORD2(v152);
            LODWORD(v162[8]) = 0;
LABEL_81:
            v83 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v47, v82, 0LL);
            v84 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[8], 4LL, 0LL) ^ v83;
            v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v162[7] + 6, 2LL, 0LL) ^ v84;
            if ( LODWORD(v162[5]) == 58 )
            {
              if ( WORD2(v162[7]) == 23
                && (unsigned __int8)(LOBYTE(v162[71]) + 123) > 3u
                && (unsigned __int8)(LOBYTE(v162[71]) + 0x80) > 1u )
              {
                goto LABEL_154;
              }
            }
            else if ( LODWORD(v162[5]) == 1 && WORD2(v162[7]) == 2 )
            {
              if ( LOBYTE(v162[71]) > 0x12u || (v136 = 419585, !_bittest(&v136, LOBYTE(v162[71]))) )
              {
LABEL_154:
                v118 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[71], 1LL, 0LL) ^ v85;
                v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v162[71] + 1, 1LL, 0LL) ^ v118;
              }
            }
            v86 = v85 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162[62], 8LL, 0LL);
            v87 = pRemoteEndpointTable;
            v88 = v86 | 0x80000000;
            v89 = v88;
            v90 = *(_DWORD *)(pRemoteEndpointTable + 8);
            v91 = v90 & v88;
            v92 = (unsigned __int64)(v90 & v88) << 7;
            v93 = KeGetCurrentIrql();
            v94 = *(struct _NDIS_RW_LOCK_EX **)(v92 + v87 + 64);
            if ( v93 == 2 )
            {
              NdisAcquireRWLockRead(v94, &v145, 0);
            }
            else
            {
              NdisAcquireRWLockRead(v94, &v145, 0);
              if ( gWfpPerProContext )
              {
                v137 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                *(_QWORD *)(v137 + 8) = MEMORY[0xFFFFF78000000008];
                *(_DWORD *)v137 = 4;
              }
            }
            v95 = pRemoteEndpointTable;
            if ( v90 != *(_DWORD *)(pRemoteEndpointTable + 8) )
            {
              do
              {
                WfpReleaseFastWriteLock(v92 + v95 + 64, &v145);
                v138 = *(_DWORD *)(pRemoteEndpointTable + 8);
                v91 = v138 & v88;
                v92 = (unsigned __int64)(v138 & v88) << 7;
                WfpAcquireFastReadLock(v92 + pRemoteEndpointTable + 64, &v145);
                v95 = pRemoteEndpointTable;
              }
              while ( v138 != *(_DWORD *)(pRemoteEndpointTable + 8) );
            }
            v96 = (unsigned __int64)v91 << 7;
            v97 = 0LL;
            memset(&v159, 0, sizeof(v159));
            v98 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v96 + v95 + 72), v89, &v159);
            if ( v98 )
            {
              while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v98[-24], v162, v99, v100) )
              {
                v98 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v96 + pRemoteEndpointTable + 72), &v159);
                if ( !v98 )
                  goto LABEL_91;
              }
              v97 = v101;
            }
LABEL_91:
            if ( !LruCleanupDpcQueued
              && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v96 + pRemoteEndpointTable + 128))
                              / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
            {
              WfpLruCleanupDpc(1LL, v91);
            }
            if ( v97 )
            {
              if ( gAleDebugEnabled )
              {
                v139 = *(_QWORD *)(v97 + 152);
                if ( v139 != 0xBADBADFABADBADFAuLL )
                  _InterlockedIncrement((volatile signed __int32 *)(v139 + 16));
              }
              v147 = (volatile signed __int32 *)(v97 + 128);
              v102 = *(_BYTE *)(v97 + 133);
              while ( 1 )
              {
                v103 = *v147;
                if ( (*v147 & 2) != 0 || (v103 & 1) == 0 && (v102 || v103 < 4) )
                  break;
                if ( v103 == _InterlockedCompareExchange(v147, v103 + 4, v103) )
                {
                  v104 = a11;
                  if ( (*(_DWORD *)(v97 + 48) & 0x8000) == 0 && a11 )
                    _InterlockedExchange64((volatile __int64 *)(v97 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
                  if ( (*(_DWORD *)(v97 + 48) & 0x100000) == 0 && a11 )
                    *(_BYTE *)(v97 + 494) = 1;
                  *(_QWORD *)v44 = v97;
                  goto LABEL_105;
                }
              }
            }
            v104 = a11;
LABEL_105:
            v105 = pRemoteEndpointTable;
            if ( gWfpPerProContext )
            {
              v106 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v106 == 4 )
                *v106 = 0;
            }
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v105 + v96 + 64), &v145);
            v107 = *(_QWORD *)v44;
            if ( *(_QWORD *)v44 )
            {
              if ( v104 || (*(_BYTE *)(v107 + 492) & 8) != 0 )
                return 1;
              v108 = v150;
              v109 = a12;
              v110 = (char *)v155;
              v111 = **(char ***)(v150 + 16);
              if ( a12 > 8 )
              {
                while ( 1 )
                {
                  v121 = *v110++;
                  v122 = *v111++;
                  if ( v121 != v122 )
                    break;
                  v109 -= 8;
                  if ( v109 <= 8 )
                    goto LABEL_112;
                }
              }
              else
              {
LABEL_112:
                if ( !v109 || (unsigned __int8)*v110 >> (8 - v109) == (unsigned __int8)*v111 >> (8 - v109) )
                  return 1;
              }
              v112 = a5;
              v113 = a2;
              if ( v146 == 17152 )
              {
                if ( a5 != 17408 || a2 != 2 || **(_DWORD **)(v107 + 480) )
                {
LABEL_229:
                  WfpAleDereferenceEndpoint(*(_QWORD *)v44, 4LL);
                  *(_QWORD *)v44 = 0LL;
                  goto LABEL_157;
                }
              }
              else
              {
                if ( v146 != 8962 )
                  goto LABEL_229;
                if ( a5 != 8706 )
                  goto LABEL_229;
                if ( a2 != 23 )
                  goto LABEL_229;
                v140 = *(_BYTE **)(v107 + 480);
                if ( *v140 != 0xFE || (v140[1] & 0xC0) != 0x80 )
                  goto LABEL_229;
              }
              return 1;
            }
LABEL_156:
            v112 = a5;
            v108 = v150;
            v113 = a2;
LABEL_157:
            v119 = v151;
            v120 = SystemArgument2;
            if ( *(_DWORD *)(v108 + 24) == 1
              && (*(_DWORD *)(v151 + 52) & 0x40000) != 0
              && !WfpAleFindRemoteEndpoint(
                    v151,
                    v113,
                    v149,
                    v108,
                    v112,
                    (__int64)SystemArgument2,
                    0,
                    a8,
                    (__int64)v153,
                    1,
                    2,
                    v104,
                    (__int64)v44)
              && *(_QWORD *)v44 )
            {
              v15 = 1;
              if ( (*(_DWORD *)(*(_QWORD *)v44 + 48LL) & 0xC000) != 0xC000 || !v156 )
                return v15;
              *v156 = 1;
            }
            v15 = 0;
            if ( *(_DWORD *)(v108 + 24) == 1
              && !WfpAleFindRemoteEndpoint(
                    v119,
                    v113,
                    v149,
                    v108,
                    a5,
                    (__int64)v120,
                    v146,
                    a8,
                    (__int64)v153,
                    1,
                    1,
                    v104,
                    (__int64)v44) )
            {
              if ( *(_QWORD *)v44 )
              {
                v15 = 1;
                if ( (*(_DWORD *)(*(_QWORD *)v44 + 48LL) & 0xC000) == 0xC000 )
                {
                  v130 = v156;
                  if ( v156 )
                    goto LABEL_237;
                }
              }
            }
            return v15;
          }
        }
        else
        {
          v82 = 16;
          LODWORD(v162[61]) = 16;
          if ( v149 == 58 && v48 == 23 )
            goto LABEL_150;
        }
        HIWORD(v162[7]) = a5;
        LOWORD(v162[8]) = 0;
        goto LABEL_81;
      }
    }
    else
    {
      v55 = 16LL;
      LODWORD(v161[61]) = 16;
      if ( v149 == 58 && a2 == 23 )
        goto LABEL_145;
    }
    HIWORD(v161[7]) = a5;
    LOWORD(v161[8]) = 0;
    goto LABEL_37;
  }
  return 0;
}
