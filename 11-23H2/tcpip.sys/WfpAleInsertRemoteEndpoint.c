/*
 * XREFs of WfpAleInsertRemoteEndpoint
 * Callers:
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     INETADDR_SETSOCKADDR
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     IPSecSetRequireSecurityOnEndpoint
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     SOCKADDR_SIZE
 *     WfpAcquireFastWriteLock
 *     WfpAleCopySecureSocketInfoFromParent
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpAleIncrementWaitRefEx
 *     WfpAlepIsSameEndpoint
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleReferenceEndpoint
 *     WfpAleReferenceEndpointNoLock
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromPacketInbound
 *     WfpLruCleanupDpc
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        char a19,
        char a20,
        void *a21,
        _QWORD *a22,
        _BYTE *a23)
{
  __int16 v24; // bx
  char *v25; // rbx
  __int64 v26; // rcx
  PVOID v27; // rbx
  char *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // r8
  int v32; // eax
  PKSPIN_LOCK v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  int v43; // ecx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // eax
  __int64 v48; // rdi
  unsigned int v49; // eax
  int v50; // r13d
  unsigned int v51; // r12d
  unsigned __int64 v52; // r15
  bool v53; // bl
  __int64 v54; // rdx
  ULONG_PTR v55; // rdi
  unsigned __int64 v56; // r15
  char v57; // r13
  _RTL_DYNAMIC_HASH_TABLE *v58; // rcx
  char *v59; // rbx
  ULONG_PTR v60; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v62; // r12
  _BYTE *v63; // rax
  char v64; // r15
  char *v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 *v68; // rax
  char *v69; // rcx
  __int128 v70; // xmm1
  unsigned __int64 v71; // rdi
  ULONG_PTR v72; // r8
  _RTL_DYNAMIC_HASH_TABLE *v73; // rcx
  unsigned __int64 v74; // rcx
  PKSPIN_LOCK v75; // rdi
  char v76; // r9
  unsigned __int32 v77; // edx
  int v78; // eax
  int v79; // esi
  __int64 v80; // rcx
  unsigned __int16 v81; // r12
  unsigned __int16 v82; // di
  __int64 v83; // rcx
  char *v84; // r11
  char v85; // cl
  int v86; // ecx
  int v87; // ebx
  char v88; // al
  unsigned __int64 v89; // r11
  __int64 v90; // rax
  bool v91; // zf
  int **v92; // r12
  _BYTE *v93; // r15
  PKSPIN_LOCK v94; // r15
  __int64 v95; // rdx
  BOOL v96; // ecx
  __int64 v97; // rdi
  int v98; // eax
  unsigned __int64 *v99; // rcx
  unsigned __int64 v100; // rdx
  unsigned __int64 **v101; // rax
  char v102; // r9
  unsigned __int32 v103; // edx
  __int64 *v104; // rax
  __int64 v105; // rdx
  __int64 **v106; // rcx
  void *v107; // rdi
  int **v108; // r13
  __int64 v109; // rcx
  __int64 v110; // r8
  int *v111; // rax
  int v112; // edi
  int *v113; // rax
  char v114; // al
  __int64 v115; // rbx
  _DWORD *v116; // rcx
  int ProfileIdFromPacketInbound; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v120; // r8
  PVOID v121; // rcx
  int v122; // r15d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v124; // rcx
  _LOOKASIDE_LIST_EX *v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  char v129; // si
  char v130; // di
  char v131; // bl
  LONG v132; // eax
  char StateEvent; // si
  char v134; // di
  char v135; // bl
  LONG v136; // eax
  char v137; // si
  char v138; // di
  char v139; // bl
  LONG v140; // eax
  __int64 v141; // rcx
  int v142; // ebx
  __int64 v143; // rax
  KSPIN_LOCK v144; // rax
  UCHAR v145; // al
  char v146; // dl
  __int64 v147; // rcx
  __int64 v148; // r8
  const char *v149; // rdx
  char **v150; // rdx
  PVOID *v151; // rcx
  PKSPIN_LOCK v152; // rdi
  _QWORD *v153; // rdx
  PVOID *v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rax
  __int64 v157; // rax
  _LOOKASIDE_LIST_EX *v158; // rax
  char v159; // [rsp+43h] [rbp-BDh]
  char v160; // [rsp+44h] [rbp-BCh]
  _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int32 *v163; // [rsp+50h] [rbp-B0h]
  PVOID Entry; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v165; // [rsp+60h] [rbp-A0h]
  PVOID v166; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v167; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  PVOID v169; // [rsp+80h] [rbp-80h] BYREF
  __int64 v170; // [rsp+88h] [rbp-78h]
  __int64 v171; // [rsp+90h] [rbp-70h]
  int **v172; // [rsp+98h] [rbp-68h]
  void *v173; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v174; // [rsp+A8h] [rbp-58h]
  _BYTE *v175; // [rsp+B0h] [rbp-50h]
  _QWORD *v176; // [rsp+B8h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v179[80]; // [rsp+F0h] [rbp-10h] BYREF
  sockaddr v180[8]; // [rsp+370h] [rbp+270h] BYREF
  sockaddr a[8]; // [rsp+3F0h] [rbp+2F0h] BYREF

  Entry = 0LL;
  v166 = 0LL;
  v170 = a5;
  v169 = a21;
  SpinLock = a1;
  v175 = a23;
  v171 = a14;
  v160 = 0;
  v159 = 0;
  v172 = a4;
  *a22 = 0LL;
  v167 = (_BYTE *)a16;
  v176 = a22;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (unk_1C022270A & 1) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v134 = KeReadStateEvent(LowMemoryEvent);
      v135 = KeReadStateEvent(HighNonPagedPoolEvent);
      v136 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &LOW_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v136,
        v135,
        v134,
        StateEvent);
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (unk_1C022270A & 2) != 0 )
    {
      v129 = KeReadStateEvent(LowNonPagedPoolEvent);
      v130 = KeReadStateEvent(LowMemoryEvent);
      v131 = KeReadStateEvent(HighNonPagedPoolEvent);
      v132 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &HIGH_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v132,
        v131,
        v130,
        v129);
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    if ( !LruCleanupDpcQueued )
    {
      WfpLruCleanupDpc(0, 0);
    }
    if ( (unk_1C022270A & 2) != 0 )
    {
      v137 = KeReadStateEvent(LowNonPagedPoolEvent);
      v138 = KeReadStateEvent(LowMemoryEvent);
      v139 = KeReadStateEvent(HighNonPagedPoolEvent);
      v140 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &DPC_LOW_MEMORY,
        &MICROSOFT_TCPIP_PROVIDER,
        v140,
        v139,
        v138,
        v137);
    }
  }
  memset(v179, 0, 0x278uLL);
  v24 = a2;
  if ( a2 == 2 )
  {
    v25 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v25[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v25 + 64));
    }
    Entry = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v25 + 64));
    v27 = Entry;
    if ( !Entry )
    {
      v127 = WfpReportSysErrorAsNtStatus(v26, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
      v30 = v127;
      if ( v127 )
      {
        WfpReportError(v127, "WfpAllocateFromPerProcessorLookasideList");
LABEL_183:
        if ( v27 )
        {
          ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                              (__int64)V4AddressLookasideList,
                                              HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(ListIndex, Entry);
        }
        if ( v166 )
        {
          v124 = V4AddressLookasideList;
LABEL_187:
          v125 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v124, HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(v125, v166);
          goto LABEL_162;
        }
        goto LABEL_162;
      }
    }
    v28 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v28[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v28 + 64));
    }
    v166 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v28 + 64));
    if ( v166 )
    {
      v30 = 0LL;
    }
    else
    {
      v128 = WfpReportSysErrorAsNtStatus(v29, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
      v30 = v128;
      if ( v128 )
      {
        WfpReportError(v128, "WfpAllocateFromPerProcessorLookasideList");
LABEL_182:
        v27 = Entry;
        goto LABEL_183;
      }
    }
    v31 = v170;
    v24 = 2;
    *(_DWORD *)Entry = ***(_DWORD ***)(v170 + 16);
    *(_DWORD *)v166 = *a7;
    LODWORD(v179[61]) = 4;
  }
  else
  {
    v30 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &Entry);
    if ( v30 )
    {
      goto LABEL_268;
    }
    v30 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v166);
    if ( v30 )
    {
      goto LABEL_268;
    }
    v31 = v170;
    *(_OWORD *)Entry = *(_OWORD *)**(_QWORD **)(v170 + 16);
    *(_OWORD *)v166 = *(_OWORD *)a7;
    LODWORD(v179[61]) = 16;
  }
  v32 = LODWORD(v179[6]) | 2;
  BYTE2(v179[77]) = 0;
  LODWORD(v179[6]) |= 2u;
  if ( a13 )
  {
    LODWORD(v179[6]) = v32 | 0x100000;
  }
  if ( a9 )
  {
    _InterlockedOr((volatile signed __int32 *)&v179[6], 0x1000000u);
  }
  v33 = SpinLock;
  if ( (SpinLock[6] & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&v179[6], 0x10u);
  }
  v179[60] = (__int64)Entry;
  v179[4] = (__int64)v166;
  BYTE4(v179[61]) = a19;
  BYTE5(v179[61]) = a20;
  v34 = *(_QWORD *)(v31 + 8);
  v179[62] = (__int64)v33;
  WORD2(v179[7]) = v24;
  LODWORD(v179[5]) = a3;
  LOBYTE(v179[77]) = a13;
  v35 = *(_QWORD *)(v34 + 16);
  v36 = 16;
  if ( v24 == 2 )
  {
    v36 = 4;
  }
  v179[59] = v35;
  LODWORD(v179[61]) = v36;
  if ( a16 )
  {
    v37 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v179[21] = *(_OWORD *)(a16 + 168);
    v38 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v179[23] = v37;
    v39 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v179[25] = v38;
    v40 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v179[27] = v39;
    v41 = *(_OWORD *)(a16 + 248);
    *(_OWORD *)&v179[29] = v40;
    v42 = *(_OWORD *)(a16 + 264);
    *(_OWORD *)&v179[31] = v41;
    *(_QWORD *)&v41 = *(_QWORD *)(a16 + 280);
    *(_OWORD *)&v179[33] = v42;
    v179[35] = v41;
    if ( (*(_DWORD *)(a16 + 48) & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v179[6], 0x8000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v179[6], 0x10000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v179[6], 0x2000000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v179[6], 0x4000000u);
    }
    if ( (*(_DWORD *)(a16 + 48) & 0x8000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v179[6], 0x8000000u);
    }
  }
  v43 = v179[37];
  if ( a18 )
  {
    v43 = a18;
  }
  LODWORD(v179[37]) = v43;
  if ( a3 == 1 && v24 == 2 || v24 == 23 && a3 == 58 )
  {
    v85 = *(_BYTE *)(a10 + 4);
    LODWORD(v179[8]) = *(_DWORD *)a10;
    BYTE1(v179[71]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v179[71]) = v85;
    BYTE2(v179[71]) = v85;
  }
  else
  {
    HIWORD(v179[7]) = a6;
    LOWORD(v179[8]) = a8;
  }
  v44 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v179[4], LODWORD(v179[61]), 0LL);
  v45 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v179[8], 4LL, 0LL) ^ v44;
  v46 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v179[7] + 6, 2LL, 0LL) ^ v45;
  if ( LODWORD(v179[5]) == 58 )
  {
    if ( WORD2(v179[7]) != 23
      || (unsigned __int8)(LOBYTE(v179[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v179[71]) + 0x80) <= 1u )
    {
      goto LABEL_41;
    }
  }
  else
  {
    if ( LODWORD(v179[5]) != 1 )
    {
      goto LABEL_41;
    }
    if ( WORD2(v179[7]) != 2 )
    {
      goto LABEL_41;
    }
    if ( LOBYTE(v179[71]) <= 0x12u )
    {
      v86 = 419585;
      if ( _bittest(&v86, LOBYTE(v179[71])) )
      {
        goto LABEL_41;
      }
    }
  }
  v87 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v179[71], 1LL, 0LL) ^ v46;
  v46 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v179[71] + 1, 1LL, 0LL) ^ v87;
LABEL_41:
  v47 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v179[62], 8LL, 0LL);
  v48 = pRemoteEndpointTable;
  v49 = v46 ^ v47 | 0x80000000;
  v165 = v49;
  v50 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v51 = v49 & v50;
  v52 = (unsigned __int64)(v49 & v50) << 7;
  v53 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v48 + v52 + 64), &LockState, 0);
  if ( !v53 && gWfpPerProContext )
  {
    v141 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v141 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v141 = 4;
  }
  v54 = pRemoteEndpointTable;
  v55 = v165;
  if ( v50 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v54 + v52 + 64), &LockState);
      v142 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v51 = v55 & v142;
      v52 = (unsigned __int64)((unsigned int)v55 & v142) << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v52 + pRemoteEndpointTable + 64), &LockState);
      v54 = pRemoteEndpointTable;
    }
    while ( v142 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3
    && *(_DWORD *)(v54 + 4) * *(_DWORD *)(v54 + 92) > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
  {
    ++CurrentLifeTimeThresholdIndex;
  }
  v56 = (unsigned __int64)v51 << 7;
  Context.Signature = 0LL;
  v57 = v51;
  v58 = (_RTL_DYNAMIC_HASH_TABLE *)(v56 + v54 + 72);
  v174 = v51;
  v59 = 0LL;
  v165 = v56;
  v60 = v55;
  if ( !v55 )
  {
    v60 = -1LL;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v58, v60, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v56 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v179) )
    {
      v59 = v84;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                     - *(_QWORD *)(v56 + pRemoteEndpointTable + 128))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1u, v51);
  }
  v62 = 0;
  if ( v59 )
  {
    if ( (v179[6] & 0x8000) != 0 )
    {
      if ( gAleDebugEnabled )
      {
        v143 = *((_QWORD *)v59 + 19);
        if ( v143 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedAdd((volatile signed __int32 *)(v143 + 16), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v59 + 19) + 48LL), 1u);
        }
      }
      v88 = WfpAleIncrementWaitRefEx((__int64)(v59 + 128), 2);
    }
    else
    {
      v88 = WfpAleReferenceEndpoint((__int64)v59, 4);
    }
    if ( v88 )
    {
      v64 = 0;
      if ( (*((_DWORD *)v59 + 12) & 0x8000) == 0 )
      {
        _InterlockedExchange64(
          (volatile __int64 *)v59 + 68,
          (unsigned __int64)((*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart * (unsigned __int128)v89) >> 64) >> 11);
      }
      if ( !*((_QWORD *)v59 + 31) && v179[31] )
      {
        *((_QWORD *)v59 + 31) = v179[31];
        *((_QWORD *)v167 + 31) = 0LL;
      }
      goto LABEL_156;
    }
  }
  v63 = v167;
  v64 = 1;
  *((_QWORD *)v167 + 31) = 0LL;
  *((_QWORD *)v63 + 32) = 0LL;
  v65 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v65[176] )
  {
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v65 + 64));
  }
  v59 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v65 + 64));
  if ( !v59 )
  {
    v126 = WfpReportSysErrorAsNtStatus(v66, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v30 = v126;
    if ( v126 )
    {
      WfpReportError(v126, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_158;
    }
  }
  memset(v59, 0, 0x278uLL);
  v67 = 4LL;
  v68 = v179;
  v69 = v59;
  do
  {
    *(_OWORD *)v69 = *(_OWORD *)v68;
    *((_OWORD *)v69 + 1) = *((_OWORD *)v68 + 1);
    *((_OWORD *)v69 + 2) = *((_OWORD *)v68 + 2);
    *((_OWORD *)v69 + 3) = *((_OWORD *)v68 + 3);
    *((_OWORD *)v69 + 4) = *((_OWORD *)v68 + 4);
    *((_OWORD *)v69 + 5) = *((_OWORD *)v68 + 5);
    *((_OWORD *)v69 + 6) = *((_OWORD *)v68 + 6);
    v69 += 128;
    v70 = *((_OWORD *)v68 + 7);
    v68 += 16;
    *((_OWORD *)v69 - 1) = v70;
    --v67;
  }
  while ( v67 );
  v30 = 0LL;
  *(_OWORD *)v69 = *(_OWORD *)v68;
  *((_OWORD *)v69 + 1) = *((_OWORD *)v68 + 1);
  *((_OWORD *)v69 + 2) = *((_OWORD *)v68 + 2);
  *((_OWORD *)v69 + 3) = *((_OWORD *)v68 + 3);
  *((_OWORD *)v69 + 4) = *((_OWORD *)v68 + 4);
  *((_OWORD *)v69 + 5) = *((_OWORD *)v68 + 5);
  *((_OWORD *)v69 + 6) = *((_OWORD *)v68 + 6);
  *((_QWORD *)v69 + 14) = v68[14];
  *((_QWORD *)v59 + 74) = v55;
  v71 = v165;
  v72 = *((_QWORD *)v59 + 74);
  v73 = (_RTL_DYNAMIC_HASH_TABLE *)(v165 + pRemoteEndpointTable + 72);
  if ( !v72 )
  {
    v72 = -1LL;
    *((_QWORD *)v59 + 74) = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v73, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v59 + 24, v72, 0LL) )
  {
    v30 = WfpReportSysErrorAsNtStatus(v74, "RtlCreateHashTable", -1073741801);
  }
  if ( v30 )
  {
    WfpReportError(v30, "WfpHashtableInsert");
    v114 = 0;
    goto LABEL_234;
  }
  v75 = SpinLock;
  if ( gAleDebugEnabled )
  {
    v144 = SpinLock[19];
    v74 = 0xBADBADFABADBADFAuLL;
    if ( v144 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v144 + 8), 1u);
    }
  }
  v163 = (unsigned __int32 *)(v75 + 16);
  v76 = *((_BYTE *)v75 + 133);
  do
  {
    v77 = *v163;
    if ( (*v163 & 2) != 0 || (v77 & 1) == 0 && (v76 || v77 < 4) )
    {
      v30 = WfpReportSysErrorAsNtStatus(v74, "WfpAleInsertRemoteEndpoint", -1073741823);
      goto LABEL_157;
    }
    v74 = v77 + 4;
  }
  while ( v77 != _InterlockedCompareExchange((volatile signed __int32 *)v163, v74, v77) );
  if ( unk_1C0222709 < 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v180, 0, sizeof(v180));
    INETADDR_SETSOCKADDR(*((_WORD *)v59 + 30), a, *((const void **)v59 + 60), scopeid_unspecified, *((_WORD *)v59 + 31));
    INETADDR_SETSOCKADDR(
      *((_WORD *)v59 + 30),
      v180,
      *((const void **)v59 + 4),
      scopeid_unspecified,
      *((_WORD *)v59 + 32));
    if ( (unk_1C0222709 & 0x80) != 0 )
    {
      v145 = SOCKADDR_SIZE(*((_WORD *)v59 + 30));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v147,
        &REMOTEENDPOINT_INSERT_V1,
        v148,
        v145,
        (__int64)a,
        (__int64)v180,
        v57,
        v146);
    }
  }
  v78 = *((_DWORD *)v75 + 10);
  v79 = v75[6] & 0x10;
  LODWORD(v163) = v78;
  v80 = 14LL;
  if ( a2 == 2 )
  {
    v80 = 12LL;
    v81 = 16;
    if ( v78 != 6 || (v82 = 20, v79) )
    {
      v82 = 24;
    }
  }
  else
  {
    if ( v78 != 6 || (v82 = 22, v79) )
    {
      v82 = 26;
    }
    v81 = 18;
  }
  *((_WORD *)v59 + 208) = a11;
  *((_DWORD *)v59 + 102) = a12;
  if ( (unsigned int)KfdGetLayerCacheEpoch(v80, (__int64)(v59 + 376))
    && (unsigned int)KfdGetLayerCacheEpoch(v81, (__int64)(v59 + 360))
    && (unsigned int)KfdGetLayerCacheEpoch(v82, (__int64)(v59 + 392)) )
  {
    if ( (unsigned int)KfdGetOffloadEpoch((__int64)(v59 + 420))
      && (unsigned int)KfdGetOffloadEpoch((__int64)(v59 + 424)) )
    {
      if ( (_DWORD)v163 != 6 || v79 )
      {
        --*((_DWORD *)v59 + 94);
        --*((_DWORD *)v59 + 90);
      }
      --*((_DWORD *)v59 + 98);
      --*((_DWORD *)v59 + 105);
      --*((_DWORD *)v59 + 106);
      *((_QWORD *)v59 + 48) = -1LL;
      *((_QWORD *)v59 + 46) = -1LL;
      *((_QWORD *)v59 + 50) = -1LL;
      goto LABEL_112;
    }
    v149 = "KfdGetOffloadEpoch";
  }
  else
  {
    v149 = "KfdGetLayerCacheEpoch";
  }
  v90 = WfpReportSysErrorAsNtStatus(v83, v149, -1073741823);
  if ( v90 )
  {
    WfpReportError(v90, "WfpAleInitializeEpochContext");
  }
LABEL_112:
  _InterlockedOr((volatile signed __int32 *)v59 + 12, 0x1000u);
  v91 = gAleDebugEnabled == 0;
  v92 = (int **)(v59 + 128);
  *((_DWORD *)v59 + 32) = 1;
  *((_WORD *)v59 + 66) = 256;
  *((_QWORD *)v59 + 17) = v59;
  *((_QWORD *)v59 + 18) = WfpAleFreeRemoteEndpoint;
  if ( v91 || WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)v59 + 19) )
  {
    *((_QWORD *)v59 + 19) = 0xBADBADFABADBADFAuLL;
  }
  v93 = v167;
  if ( !*((_QWORD *)v167 + 12) )
  {
    v30 = KfdAleInitializeFlowTable((__int64)(v59 + 72), 0LL);
    if ( !v30 )
    {
      goto LABEL_117;
    }
    goto LABEL_232;
  }
  KfdAleRemoveFlowContextTable();
  v30 = KfdAleInitializeFlowTable((__int64)(v59 + 72), *((_QWORD *)v93 + 12));
  if ( v30 )
  {
LABEL_232:
    v114 = 1;
    v62 = 1;
    v64 = 1;
LABEL_233:
    v71 = v165;
LABEL_234:
    if ( !v59 || !v64 )
    {
      goto LABEL_158;
    }
    if ( v114 )
    {
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(v71 + pRemoteEndpointTable + 72),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v59 + 24,
        0LL);
    }
    if ( v160 )
    {
      v150 = (char **)*((_QWORD *)v59 + 64);
      v151 = (PVOID *)*((_QWORD *)v59 + 65);
      if ( v150[1] != v59 + 512 || *v151 != v59 + 512 )
      {
        goto LABEL_267;
      }
      *v151 = v150;
      v150[1] = (char *)v151;
      WfpAleDereferenceEndpoint((__int64)v59, 3);
    }
    v152 = SpinLock;
    if ( (*((_DWORD *)v59 + 12) & 0x20000) == 0 )
    {
LABEL_246:
      if ( v159 )
      {
        WfpAleDisableWaitRef((unsigned __int64)(v59 + 128));
        WfpAleDereferenceEndpoint((__int64)v59, 1);
      }
      if ( v62 )
      {
        WfpAleDereferenceEndpoint((__int64)v152, 2);
      }
      goto LABEL_158;
    }
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleInsertRemoteEndpoint");
    v153 = (_QWORD *)*((_QWORD *)v59 + 75);
    v154 = (PVOID *)*((_QWORD *)v59 + 76);
    if ( (char *)v153[1] == v59 + 600 && *v154 == v59 + 600 )
    {
      *v154 = v153;
      v153[1] = v154;
      _InterlockedAnd((volatile signed __int32 *)v59 + 12, 0xFFFDFFFF);
      AleReleaseEndpointLock((__int64)v152, &LockHandle);
      goto LABEL_246;
    }
LABEL_267:
    __fastfail(3u);
  }
  *((_QWORD *)v59 + 14) = *((_QWORD *)v93 + 14);
  *((_QWORD *)v93 + 14) = 0LL;
  *((_QWORD *)v93 + 12) = 0LL;
LABEL_117:
  if ( gAleDebugEnabled )
  {
    v155 = *((_QWORD *)v59 + 19);
    if ( v155 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v155 + 4), 1u);
    }
  }
  v163 = (unsigned __int32 *)(v59 + 128);
  *(_DWORD *)v92 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v59);
  *((_DWORD *)v59 + 2) = 0;
  v30 = 0LL;
  *((_QWORD *)v59 + 2) = 0LL;
  *((_QWORD *)v59 + 3) = 0LL;
  v94 = SpinLock;
  if ( (SpinLock[25] & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint((__int64)v59);
  }
  *((_DWORD *)v59 + 50) |= v94[25] & 0x7000884;
  WfpAleCopySecureSocketInfoFromParent(v94, (__int64)v59);
  if ( v169 )
  {
    v30 = WfpAleProcessPostClassifySocketOptions((__int64)v59, (__int64)v169);
    if ( v30 )
    {
      goto LABEL_162;
    }
  }
  LOBYTE(v95) = a13;
  v96 = a13 && a19 == 1 && (*((_DWORD *)v59 + 12) & 0x4000) != 0;
  if ( (*((_DWORD *)v59 + 12) & 0x8000) != 0 || v96 )
  {
    *((_DWORD *)v59 + 155) = a17;
    goto LABEL_144;
  }
  v97 = 0LL;
  v167 = 0LL;
  if ( gAleDebugEnabled )
  {
    v97 = WfpPoolAllocNonPaged(0x1BuLL, 'LelA', &v167);
    if ( !v97 )
    {
      WfpStringCchCopyA((__int64)"WfpAleInsertRemoteEndpoint", 0x1BuLL, v167);
    }
  }
  KeAcquireInStackQueuedSpinLock(v94, &LockHandle);
  while ( *((_DWORD *)v94 + 2) )
  {
    ;
  }
  v91 = gAleDebugEnabled == 1;
  v94[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v91 && !v97 )
  {
    v94[3] = (KSPIN_LOCK)v167;
  }
  v98 = a17;
  if ( !a17 )
  {
    v98 = (v59[492] & 2) != 0 ? 5 : 60;
  }
  *((_DWORD *)v59 + 133) = v98;
  v99 = (unsigned __int64 *)(v59 + 512);
  *((_QWORD *)v59 + 68) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  v100 = pRemoteEndpointTable + 112 + v165;
  v101 = *(unsigned __int64 ***)(v100 + 8);
  if ( *v101 != (unsigned __int64 *)v100 )
  {
    goto LABEL_267;
  }
  v91 = gAleDebugEnabled == 0;
  *v99 = v100;
  *((_QWORD *)v59 + 65) = v101;
  *v101 = v99;
  *(_QWORD *)(v100 + 8) = v99;
  if ( !v91 )
  {
    v156 = *((_QWORD *)v59 + 19);
    if ( v156 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v156 + 12), 1u);
    }
  }
  v163 = (unsigned __int32 *)(v59 + 128);
  v102 = v59[133];
  do
  {
    v103 = *v163;
  }
  while ( (*v163 & 2) == 0
       && ((v103 & 1) != 0 || !v102 && v103 >= 4)
       && v103 != _InterlockedCompareExchange((volatile signed __int32 *)v163, v103 + 4, v103) );
  v104 = (__int64 *)(v59 + 600);
  v92 = (int **)(v59 + 128);
  v105 = v94[69] + 16 * v174;
  v160 = 1;
  v106 = *(__int64 ***)(v105 + 8);
  if ( *v106 != (__int64 *)v105 )
  {
    goto LABEL_267;
  }
  *v104 = v105;
  *((_QWORD *)v59 + 76) = v106;
  *v106 = v104;
  *(_QWORD *)(v105 + 8) = v104;
  _InterlockedOr((volatile signed __int32 *)v59 + 12, 0x20000u);
  v91 = gAleDebugEnabled == 1;
  v107 = 0LL;
  v94[2] = 0LL;
  v173 = 0LL;
  if ( v91 )
  {
    v107 = (void *)v94[3];
    v173 = v107;
    v94[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v107 )
  {
    WfpPoolFree(&v173);
  }
  LOBYTE(v95) = a13;
LABEL_144:
  v108 = v172;
  if ( v172 )
  {
    if ( (_BYTE)v95 )
    {
      v109 = v171;
      v110 = 0LL;
    }
    else
    {
      v110 = a15;
      v109 = 0LL;
      v171 = 0LL;
    }
    v111 = v172[6];
    v112 = 0;
    v169 = 0LL;
    if ( v111[5] == 131 )
    {
      if ( v109 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (__int64)v172,
                                               v170,
                                               0LL,
                                               v109,
                                               (volatile signed __int32 **)&v169,
                                               0LL);
        v121 = v169;
        v122 = OutgoingPhysicalInterfaceForTunnel;
        if ( v169 )
        {
          v112 = *((_DWORD *)v169 + 14);
          IppDereferenceInterface(v169);
        }
        if ( v122 == -1073741802 || v122 == -1073741267 )
        {
          LOBYTE(v120) = 1;
          IppResolveNeighbor(v171, 0LL, v120, 0LL);
        }
        if ( !v112 && v108[6][6] == 14 )
        {
          ProfileIdFromPacketInbound = WfpQueryForSingleProfile((__int64)v121);
LABEL_170:
          v112 = ProfileIdFromPacketInbound;
        }
      }
      else if ( v110 )
      {
        goto LABEL_169;
      }
    }
    else
    {
      if ( !v109 && v110 )
      {
LABEL_169:
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v172, v95, v110);
        goto LABEL_170;
      }
      v112 = *((_DWORD *)v172 + 14);
    }
    v113 = v108[2];
    *((_QWORD *)v59 + 39) = 0LL;
    *((_QWORD *)v59 + 40) = 0LL;
    *((_QWORD *)v59 + 41) = 0LL;
    *((_QWORD *)v59 + 42) = 0LL;
    *((_QWORD *)v59 + 38) = v113;
    *((_WORD *)v59 + 160) = 257;
    *((_DWORD *)v59 + 81) = v112;
    *((_DWORD *)v59 + 83) = v112;
    LODWORD(v113) = *((_DWORD *)v59 + 102);
    v59[328] |= 1u;
    *((_DWORD *)v59 + 84) = (_DWORD)v113;
  }
  if ( gAleDebugEnabled )
  {
    v157 = *((_QWORD *)v59 + 19);
    if ( v157 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v157 + 16), 1u);
    }
  }
  v172 = v92;
  *(_DWORD *)v92 += 4;
  if ( (*((_DWORD *)v59 + 12) & 0x8000) != 0 )
  {
    WfpAleReferenceEndpointNoLock((__int64)v59, 12);
  }
  v64 = 1;
  if ( v175 )
  {
    *v175 = 1;
  }
LABEL_156:
  v159 = v64;
  *v176 = v59;
LABEL_157:
  v62 = 0;
  v114 = v64;
  if ( v30 )
  {
    goto LABEL_233;
  }
LABEL_158:
  v115 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v116 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v116 == 4 )
    {
      *v116 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v165 + v115 + 64), &LockState);
  if ( v64 )
  {
    goto LABEL_162;
  }
  if ( a2 == 2 )
  {
    goto LABEL_182;
  }
LABEL_268:
  if ( Entry )
  {
    v158 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                   (__int64)V6AddressLookasideList,
                                   HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v158, Entry);
  }
  if ( v166 )
  {
    v124 = V6AddressLookasideList;
    goto LABEL_187;
  }
LABEL_162:
  if ( v30 )
  {
    WfpReportError(v30, "WfpAleInsertRemoteEndpoint");
  }
  return v30;
}
