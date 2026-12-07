/*
 * XREFs of WfpAleMatchStatefulEndpoint
 * Callers:
 *     ProcessALEForTransportPacket
 *     ProcessNDRecvControlIcmp
 *     WfpGetConnectionContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpAleDereferenceEndpoint
 *     WfpAleFindRemoteEndpoint
 *     WfpAlepIsSameEndpoint
 *     WfpLruCleanupDpc
 *     WfpReleaseFastWriteLock
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char *a6,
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
  _NDIS_RW_LOCK_EX *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r13
  unsigned __int64 v38; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v40; // rbx
  _DWORD **v41; // rax
  __int64 *v42; // r13
  __int64 v43; // r14
  int v44; // eax
  __int128 *v45; // rbx
  __int16 v46; // di
  char v47; // r15
  __int64 v48; // rsi
  int v49; // eax
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r8
  int v54; // ebx
  int v55; // ebx
  int v56; // ebx
  int v57; // r14d
  __int64 v58; // rbx
  unsigned int v59; // r14d
  int v60; // esi
  unsigned int v61; // r12d
  unsigned __int64 v62; // r15
  KIRQL v63; // al
  _NDIS_RW_LOCK_EX *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rbx
  unsigned __int64 v67; // rsi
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
  int v82; // edi
  __int64 v83; // rbx
  unsigned int v84; // edi
  ULONG_PTR v85; // rsi
  int v86; // r14d
  unsigned int v87; // r12d
  unsigned __int64 v88; // r15
  KIRQL v89; // al
  _NDIS_RW_LOCK_EX *v90; // rcx
  __int64 v91; // rax
  unsigned __int64 v92; // rdi
  __int64 v93; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v94; // rax
  __int64 v95; // r11
  char v96; // r9
  unsigned __int32 v97; // edx
  char v98; // r12
  __int64 v99; // rbx
  _DWORD *v100; // rcx
  __int64 v101; // r8
  __int64 v102; // rsi
  unsigned int v103; // edx
  char *v104; // r10
  char *v105; // r9
  __int16 v106; // r15
  __int16 v107; // di
  __int64 v108; // r11
  char v109; // r9
  unsigned __int32 v110; // edx
  int v111; // ebx
  int v112; // ebx
  __int64 v113; // r14
  PVOID v114; // rbx
  char v115; // cl
  char v116; // al
  __int64 v117; // rcx
  int v118; // ebx
  char StateEvent; // si
  char v120; // di
  char v121; // bl
  LONG v122; // eax
  __int64 v123; // rax
  _BYTE *v124; // rax
  int v125; // ecx
  int v126; // ebx
  __int64 v127; // rcx
  int v128; // ebx
  __int64 v129; // rax
  int v130; // ecx
  __int64 v131; // rcx
  int v132; // ebx
  __int64 v133; // rax
  _BYTE *v134; // rax
  bool v136; // [rsp+76h] [rbp-8Ah]
  _LOCK_STATE_EX LockState; // [rsp+78h] [rbp-88h] BYREF
  _LOCK_STATE_EX v138; // [rsp+7Ch] [rbp-84h] BYREF
  _LOCK_STATE_EX v139; // [rsp+80h] [rbp-80h] BYREF
  __int16 v140; // [rsp+84h] [rbp-7Ch]
  volatile signed __int32 *v141; // [rsp+88h] [rbp-78h]
  PVOID SystemArgument2; // [rsp+90h] [rbp-70h]
  int v143; // [rsp+98h] [rbp-68h]
  __int64 v144; // [rsp+A0h] [rbp-60h]
  __int64 v145; // [rsp+A8h] [rbp-58h]
  __int64 v146; // [rsp+B0h] [rbp-50h]
  __int64 *v147; // [rsp+B8h] [rbp-48h]
  int v148; // [rsp+C0h] [rbp-40h] BYREF
  char *v149; // [rsp+C8h] [rbp-38h]
  _BYTE *v150; // [rsp+D0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v152; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v153; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v154[79]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v155[79]; // [rsp+398h] [rbp+298h] BYREF
  _QWORD v156[79]; // [rsp+610h] [rbp+510h] BYREF
  __int128 v157; // [rsp+888h] [rbp+788h] BYREF

  v15 = 0;
  v149 = a6;
  v140 = a7;
  v147 = a9;
  v145 = a1;
  v144 = a4;
  v143 = a3;
  v150 = a13;
  v141 = a14;
  if ( a13 )
  {
    *a13 = 0;
  }
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0xC0) == 0 && (*(_DWORD *)(a1 + 48) & 0xC000) != 0xC000 )
    {
      return v15;
    }
    v136 = a11 && a10 == 1;
    *(_QWORD *)a14 = 0LL;
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    memset(v154, 0, sizeof(v154));
    if ( a8 )
    {
      _InterlockedOr((volatile signed __int32 *)&v154[6], 0x1000000u);
    }
    v19 = *(__int64 **)(a4 + 16);
    v154[62] = a1;
    WORD2(v154[7]) = a2;
    LODWORD(v154[5]) = a3;
    v20 = *v19;
    v21 = *(_QWORD *)(a4 + 8);
    v154[60] = v20;
    v154[4] = v149;
    WORD2(v154[61]) = 1;
    LOBYTE(v154[77]) = a11;
    v154[59] = *(_QWORD *)(v21 + 16);
    if ( a2 == 2 )
    {
      v22 = 4LL;
      LODWORD(v154[61]) = 4;
      if ( a3 != 1 )
      {
LABEL_11:
        LOWORD(v154[8]) = v140;
        HIWORD(v154[7]) = a5;
        goto LABEL_12;
      }
    }
    else
    {
      v22 = 16LL;
      LODWORD(v154[61]) = 16;
      if ( a3 != 58 || a2 != 23 )
      {
        goto LABEL_11;
      }
    }
    LODWORD(v154[8]) = *(_DWORD *)v147;
    LOWORD(v154[71]) = *((_WORD *)v147 + 2);
LABEL_12:
    v23 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v149, v22, 0LL);
    v24 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v154[8], 4LL, 0LL) ^ v23;
    v25 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v154[7] + 6, 2LL, 0LL);
    v26 = 419585;
    v27 = v25 ^ v24;
    if ( LODWORD(v154[5]) == 58 )
    {
      if ( WORD2(v154[7]) == 23
        && (unsigned __int8)(LOBYTE(v154[71]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v154[71]) + 0x80) > 1u )
      {
        goto LABEL_143;
      }
    }
    else if ( LODWORD(v154[5]) == 1
           && WORD2(v154[7]) == 2
           && (LOBYTE(v154[71]) > 0x12u || !_bittest(&v26, LOBYTE(v154[71]))) )
    {
LABEL_143:
      v111 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v154[71], 1LL, 0LL) ^ v27;
      v27 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v154[71] + 1, 1LL, 0LL) ^ v111;
    }
    v28 = v27 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v154[62], 8LL, 0LL);
    v29 = pRemoteEndpointTable;
    v30 = v28 | 0x80000000;
    v31 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v32 = v30 & v31;
    v33 = (unsigned __int64)(v30 & v31) << 7;
    CurrentIrql = KeGetCurrentIrql();
    v35 = *(_NDIS_RW_LOCK_EX **)(v29 + v33 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v35, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v117 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v117 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v117 = 4;
      }
    }
    v36 = pRemoteEndpointTable;
    if ( v31 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v36 + v33 + 64), &LockState);
        v118 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v32 = v30 & v118;
        v33 = (unsigned __int64)(v30 & v118) << 7;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(v33 + pRemoteEndpointTable + 64), &LockState);
        v36 = pRemoteEndpointTable;
      }
      while ( v118 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v37 = 0LL;
    SystemArgument2 = (PVOID)v32;
    v38 = (unsigned __int64)v32 << 7;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + v36 + 72), v30, &Context);
    if ( NextEntryHashTable )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&NextEntryHashTable[-24], (__int64)v154) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v38 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_18;
        }
      }
      v37 = v108;
    }
LABEL_18:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                       - *(_QWORD *)(v38 + pRemoteEndpointTable + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (unk_1C022270A & 4) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v120 = KeReadStateEvent(LowMemoryEvent);
        v121 = KeReadStateEvent(HighNonPagedPoolEvent);
        v122 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &DPC_CLEANUP,
          &MICROSOFT_TCPIP_PROVIDER,
          v122,
          v121,
          v120,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v37 )
    {
      if ( gAleDebugEnabled )
      {
        v123 = *(_QWORD *)(v37 + 152);
        if ( v123 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v123 + 16));
        }
      }
      SystemArgument2 = (PVOID)(v37 + 128);
      v109 = *(_BYTE *)(v37 + 133);
      while ( 1 )
      {
        v110 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v110 & 1) == 0 && (v109 || v110 < 4) )
        {
          break;
        }
        if ( v110 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v110 + 4, v110) )
        {
          if ( (*(_DWORD *)(v37 + 48) & 0x8000) == 0 )
          {
            _InterlockedExchange64(
              (volatile __int64 *)(v37 + 544),
              *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
          }
          if ( (*(_DWORD *)(v37 + 48) & 0x100000) == 0 && a11 )
          {
            *(_BYTE *)(v37 + 494) = 1;
          }
          *(_QWORD *)v141 = v37;
          break;
        }
      }
    }
    v40 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v41 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v41 == 4 )
      {
        **v41 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v40 + v38 + 64), &LockState);
    v42 = (__int64 *)v141;
    if ( *(_QWORD *)v141 )
    {
      v15 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)v141 + 48LL) & 0xC000) != 0xC000 )
      {
        return v15;
      }
      v124 = v150;
      if ( !v150 )
      {
        return v15;
      }
LABEL_237:
      *v124 = 1;
      return 0;
    }
    v43 = v145;
    if ( v136 && (*(_DWORD *)(v145 + 48) & 0x80u) == 0 )
    {
      return v15;
    }
    v44 = *(_DWORD *)(v145 + 48);
    if ( (v44 & 0x80u) == 0 || *(_DWORD *)v147 || (v44 & 0x4000) != 0 && (v44 & 0x8000) != 0 )
    {
      return v15;
    }
    v45 = &v157;
    v46 = a2;
    v47 = a11;
    v146 = *v147;
    if ( a2 == 2 )
    {
      v45 = (__int128 *)&v148;
    }
    v148 = 0;
    SystemArgument2 = v45;
    v157 = 0LL;
    if ( a11 )
    {
      goto LABEL_75;
    }
    v48 = v144;
    v49 = *(_DWORD *)(v144 + 24);
    if ( v49 != 3 && v49 != 4 )
    {
      goto LABEL_75;
    }
    *(_QWORD *)v141 = 0LL;
    *(_WORD *)&v138.OldIrql = 0;
    v138.Flags = 0;
    memset(v155, 0, sizeof(v155));
    if ( a8 )
    {
      _InterlockedOr((volatile signed __int32 *)&v155[6], 0x1000000u);
    }
    v50 = *(__int64 **)(v48 + 16);
    v155[62] = v43;
    WORD2(v155[7]) = a2;
    LODWORD(v155[5]) = v143;
    v51 = *v50;
    v52 = *(_QWORD *)(v48 + 8);
    v155[60] = v51;
    v155[4] = v45;
    WORD2(v155[61]) = 4;
    LOBYTE(v155[77]) = 0;
    v155[59] = *(_QWORD *)(v52 + 16);
    if ( a2 == 2 )
    {
      v53 = 4LL;
      LODWORD(v155[61]) = 4;
      if ( v143 == 1 )
      {
LABEL_145:
        LOWORD(v155[71]) = WORD2(v146);
        LODWORD(v155[8]) = 0;
LABEL_37:
        v54 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v45, v53, 0LL);
        v55 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v155[8], 4LL, 0LL) ^ v54;
        v56 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v155[7] + 6, 2LL, 0LL) ^ v55;
        if ( LODWORD(v155[5]) == 58 )
        {
          if ( WORD2(v155[7]) != 23
            || (unsigned __int8)(LOBYTE(v155[71]) + 123) <= 3u
            || (unsigned __int8)(LOBYTE(v155[71]) + 0x80) <= 1u )
          {
            goto LABEL_39;
          }
        }
        else
        {
          if ( LODWORD(v155[5]) != 1 )
          {
            goto LABEL_39;
          }
          if ( WORD2(v155[7]) != 2 )
          {
            goto LABEL_39;
          }
          if ( LOBYTE(v155[71]) <= 0x12u )
          {
            v125 = 419585;
            if ( _bittest(&v125, LOBYTE(v155[71])) )
            {
              goto LABEL_39;
            }
          }
        }
        v126 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v155[71], 1LL, 0LL) ^ v56;
        v56 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v155[71] + 1, 1LL, 0LL) ^ v126;
LABEL_39:
        v57 = v56 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v155[62], 8LL, 0LL);
        v58 = pRemoteEndpointTable;
        v59 = v57 | 0x80000000;
        v60 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v61 = v60 & v59;
        v62 = (unsigned __int64)(v60 & v59) << 7;
        v63 = KeGetCurrentIrql();
        v64 = *(_NDIS_RW_LOCK_EX **)(v62 + v58 + 64);
        if ( v63 == 2 )
        {
          NdisAcquireRWLockRead(v64, &v138, 0);
        }
        else
        {
          NdisAcquireRWLockRead(v64, &v138, 0);
          if ( gWfpPerProContext )
          {
            v127 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v127 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_DWORD *)v127 = 4;
          }
        }
        v65 = pRemoteEndpointTable;
        if ( v60 != *(_DWORD *)(pRemoteEndpointTable + 8) )
        {
          do
          {
            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v62 + v65 + 64), &v138);
            v128 = *(_DWORD *)(pRemoteEndpointTable + 8);
            v61 = v128 & v59;
            v62 = (unsigned __int64)(v128 & v59) << 7;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(v62 + pRemoteEndpointTable + 64), &v138);
            v65 = pRemoteEndpointTable;
          }
          while ( v128 != *(_DWORD *)(pRemoteEndpointTable + 8) );
        }
        v66 = 0LL;
        v67 = (unsigned __int64)v61 << 7;
        memset(&v152, 0, sizeof(v152));
        v68 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v67 + v65 + 72), v59, &v152);
        if ( v68 )
        {
          while ( !WfpAlepIsSameEndpoint((__int64)&v68[-24], (__int64)v155) )
          {
            v68 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v67 + pRemoteEndpointTable + 72), &v152);
            if ( !v68 )
            {
              goto LABEL_47;
            }
          }
          v66 = v69;
        }
LABEL_47:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                           - *(_QWORD *)(v67 + pRemoteEndpointTable + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1u, v61);
        }
        if ( v66 )
        {
          if ( gAleDebugEnabled )
          {
            v129 = *(_QWORD *)(v66 + 152);
            if ( v129 != 0xBADBADFABADBADFAuLL )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v129 + 16));
            }
          }
          v141 = (volatile signed __int32 *)(v66 + 128);
          v70 = *(_BYTE *)(v66 + 133);
          while ( 1 )
          {
            v71 = *v141;
            if ( (*v141 & 2) != 0 || (v71 & 1) == 0 && (v70 || v71 < 4) )
            {
              break;
            }
            if ( v71 == _InterlockedCompareExchange(v141, v71 + 4, v71) )
            {
              if ( (*(_DWORD *)(v66 + 48) & 0x8000) == 0 )
              {
                _InterlockedExchange64(
                  (volatile __int64 *)(v66 + 544),
                  *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
              }
              *v42 = v66;
              break;
            }
          }
        }
        v72 = pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v73 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v73 == 4 )
          {
            **v73 = 0;
          }
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v72 + v67 + 64), &v138);
        if ( *v42 )
        {
          return 1;
        }
        v45 = (__int128 *)SystemArgument2;
        v46 = a2;
        v43 = v145;
        v47 = a11;
LABEL_75:
        if ( v136 )
        {
          v98 = a11;
          goto LABEL_156;
        }
        *v42 = 0LL;
        *(_WORD *)&v139.OldIrql = 0;
        v139.Flags = 0;
        memset(v156, 0, sizeof(v156));
        if ( a8 )
        {
          _InterlockedOr((volatile signed __int32 *)&v156[6], 0x1000000u);
        }
        v156[62] = v43;
        WORD2(v156[7]) = v46;
        v75 = *(__int64 **)(v144 + 16);
        LODWORD(v156[5]) = v143;
        v76 = *v75;
        v77 = *(_QWORD *)(v144 + 8);
        v156[60] = v76;
        v156[4] = v45;
        WORD2(v156[61]) = 2;
        LOBYTE(v156[77]) = v47;
        v156[59] = *(_QWORD *)(v77 + 16);
        if ( v46 == 2 )
        {
          v78 = 4;
          LODWORD(v156[61]) = 4;
          if ( v143 == 1 )
          {
LABEL_150:
            LOWORD(v156[71]) = WORD2(v146);
            LODWORD(v156[8]) = 0;
LABEL_81:
            v79 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v45, v78, 0LL);
            v80 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v156[8], 4LL, 0LL) ^ v79;
            v81 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v156[7] + 6, 2LL, 0LL) ^ v80;
            if ( LODWORD(v156[5]) == 58 )
            {
              if ( WORD2(v156[7]) == 23
                && (unsigned __int8)(LOBYTE(v156[71]) + 123) > 3u
                && (unsigned __int8)(LOBYTE(v156[71]) + 0x80) > 1u )
              {
                goto LABEL_154;
              }
            }
            else if ( LODWORD(v156[5]) == 1 && WORD2(v156[7]) == 2 )
            {
              if ( LOBYTE(v156[71]) > 0x12u || (v130 = 419585, !_bittest(&v130, LOBYTE(v156[71]))) )
              {
LABEL_154:
                v112 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v156[71], 1LL, 0LL) ^ v81;
                v81 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v156[71] + 1, 1LL, 0LL) ^ v112;
              }
            }
            v82 = v81 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v156[62], 8LL, 0LL);
            v83 = pRemoteEndpointTable;
            v84 = v82 | 0x80000000;
            v85 = v84;
            v86 = *(_DWORD *)(pRemoteEndpointTable + 8);
            v87 = v86 & v84;
            v88 = (unsigned __int64)(v86 & v84) << 7;
            v89 = KeGetCurrentIrql();
            v90 = *(_NDIS_RW_LOCK_EX **)(v88 + v83 + 64);
            if ( v89 == 2 )
            {
              NdisAcquireRWLockRead(v90, &v139, 0);
            }
            else
            {
              NdisAcquireRWLockRead(v90, &v139, 0);
              if ( gWfpPerProContext )
              {
                v131 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                *(_QWORD *)(v131 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                *(_DWORD *)v131 = 4;
              }
            }
            v91 = pRemoteEndpointTable;
            if ( v86 != *(_DWORD *)(pRemoteEndpointTable + 8) )
            {
              do
              {
                WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v88 + v91 + 64), &v139);
                v132 = *(_DWORD *)(pRemoteEndpointTable + 8);
                v87 = v132 & v84;
                v88 = (unsigned __int64)(v132 & v84) << 7;
                WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(v88 + pRemoteEndpointTable + 64), &v139);
                v91 = pRemoteEndpointTable;
              }
              while ( v132 != *(_DWORD *)(pRemoteEndpointTable + 8) );
            }
            v92 = (unsigned __int64)v87 << 7;
            v93 = 0LL;
            memset(&v153, 0, sizeof(v153));
            v94 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v92 + v91 + 72), v85, &v153);
            if ( v94 )
            {
              while ( !WfpAlepIsSameEndpoint((__int64)&v94[-24], (__int64)v156) )
              {
                v94 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v92 + pRemoteEndpointTable + 72), &v153);
                if ( !v94 )
                {
                  goto LABEL_91;
                }
              }
              v93 = v95;
            }
LABEL_91:
            if ( !LruCleanupDpcQueued
              && (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                               - *(_QWORD *)(v92 + pRemoteEndpointTable + 128))
                              / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
            {
              WfpLruCleanupDpc(1u, v87);
            }
            if ( v93 )
            {
              if ( gAleDebugEnabled )
              {
                v133 = *(_QWORD *)(v93 + 152);
                if ( v133 != 0xBADBADFABADBADFAuLL )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v133 + 16));
                }
              }
              v141 = (volatile signed __int32 *)(v93 + 128);
              v96 = *(_BYTE *)(v93 + 133);
              while ( 1 )
              {
                v97 = *v141;
                if ( (*v141 & 2) != 0 || (v97 & 1) == 0 && (v96 || v97 < 4) )
                {
                  break;
                }
                if ( v97 == _InterlockedCompareExchange(v141, v97 + 4, v97) )
                {
                  v98 = a11;
                  if ( (*(_DWORD *)(v93 + 48) & 0x8000) == 0 && a11 )
                  {
                    _InterlockedExchange64(
                      (volatile __int64 *)(v93 + 544),
                      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
                  }
                  if ( (*(_DWORD *)(v93 + 48) & 0x100000) == 0 && a11 )
                  {
                    *(_BYTE *)(v93 + 494) = 1;
                  }
                  *v42 = v93;
                  goto LABEL_105;
                }
              }
            }
            v98 = a11;
LABEL_105:
            v99 = pRemoteEndpointTable;
            if ( gWfpPerProContext )
            {
              v100 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v100 == 4 )
              {
                *v100 = 0;
              }
            }
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v99 + v92 + 64), &v139);
            v101 = *v42;
            if ( *v42 )
            {
              if ( v98 || (*(_BYTE *)(v101 + 492) & 8) != 0 )
              {
                return 1;
              }
              v102 = v144;
              v103 = a12;
              v104 = v149;
              v105 = **(char ***)(v144 + 16);
              if ( a12 > 8 )
              {
                while ( 1 )
                {
                  v115 = *v104++;
                  v116 = *v105++;
                  if ( v115 != v116 )
                  {
                    break;
                  }
                  v103 -= 8;
                  if ( v103 <= 8 )
                  {
                    goto LABEL_112;
                  }
                }
              }
              else
              {
LABEL_112:
                if ( !v103 || (unsigned __int8)*v104 >> (8 - v103) == (unsigned __int8)*v105 >> (8 - v103) )
                {
                  return 1;
                }
              }
              v106 = a5;
              v107 = a2;
              if ( v140 == 17152 )
              {
                if ( a5 != 17408 || a2 != 2 || **(_DWORD **)(v101 + 480) )
                {
LABEL_229:
                  WfpAleDereferenceEndpoint(*v42, 4);
                  *v42 = 0LL;
                  goto LABEL_157;
                }
              }
              else
              {
                if ( v140 != 8962 )
                {
                  goto LABEL_229;
                }
                if ( a5 != 8706 )
                {
                  goto LABEL_229;
                }
                if ( a2 != 23 )
                {
                  goto LABEL_229;
                }
                v134 = *(_BYTE **)(v101 + 480);
                if ( *v134 != 0xFE || (v134[1] & 0xC0) != 0x80 )
                {
                  goto LABEL_229;
                }
              }
              return 1;
            }
LABEL_156:
            v106 = a5;
            v102 = v144;
            v107 = a2;
LABEL_157:
            v113 = v145;
            v114 = SystemArgument2;
            if ( *(_DWORD *)(v102 + 24) == 1
              && (*(_DWORD *)(v145 + 52) & 0x40000) != 0
              && !WfpAleFindRemoteEndpoint(
                    v145,
                    v107,
                    v143,
                    v102,
                    v106,
                    (__int64)SystemArgument2,
                    0,
                    a8,
                    (__int64)v147,
                    1,
                    2,
                    v98,
                    v42)
              && *v42 )
            {
              v15 = 1;
              if ( (*(_DWORD *)(*v42 + 48) & 0xC000) != 0xC000 || !v150 )
              {
                return v15;
              }
              *v150 = 1;
            }
            v15 = 0;
            if ( *(_DWORD *)(v102 + 24) == 1
              && !WfpAleFindRemoteEndpoint(
                    v113,
                    v107,
                    v143,
                    v102,
                    a5,
                    (__int64)v114,
                    v140,
                    a8,
                    (__int64)v147,
                    1,
                    1,
                    v98,
                    v42) )
            {
              if ( *v42 )
              {
                v15 = 1;
                if ( (*(_DWORD *)(*v42 + 48) & 0xC000) == 0xC000 )
                {
                  v124 = v150;
                  if ( v150 )
                  {
                    goto LABEL_237;
                  }
                }
              }
            }
            return v15;
          }
        }
        else
        {
          v78 = 16;
          LODWORD(v156[61]) = 16;
          if ( v143 == 58 && v46 == 23 )
          {
            goto LABEL_150;
          }
        }
        HIWORD(v156[7]) = a5;
        LOWORD(v156[8]) = 0;
        goto LABEL_81;
      }
    }
    else
    {
      v53 = 16LL;
      LODWORD(v155[61]) = 16;
      if ( v143 == 58 && a2 == 23 )
      {
        goto LABEL_145;
      }
    }
    HIWORD(v155[7]) = a5;
    LOWORD(v155[8]) = 0;
    goto LABEL_37;
  }
  return 0;
}
