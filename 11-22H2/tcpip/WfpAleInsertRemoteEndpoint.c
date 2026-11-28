/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0051F08
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     WfpAlepIsSameEndpoint @ 0x1C001FB10 (WfpAlepIsSameEndpoint.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048844 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAleDisableWaitRef @ 0x1C004DB94 (WfpAleDisableWaitRef.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C0053064 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054798 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     WfpLruCleanupDpc @ 0x1C0084EB8 (WfpLruCleanupDpc.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00873E8 (WfpAleIncrementWaitRefEx.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C00E16C6 (WfpQueryForSingleProfile.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpAleReferenceEndpointNoLock @ 0x1C01633E0 (WfpAleReferenceEndpointNoLock.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C01692B0 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01A6A9C (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        unsigned int **a4,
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
  __int64 v63; // rax
  char v64; // r15
  char *v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rdx
  _OWORD *v68; // rax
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
  unsigned int **v92; // r12
  __int64 v93; // r15
  PKSPIN_LOCK v94; // r15
  __int64 v95; // rdx
  BOOL v96; // ecx
  __int64 v97; // rdi
  int v98; // eax
  unsigned __int64 v99; // rdx
  unsigned __int64 *v100; // rcx
  unsigned __int64 v101; // rdx
  unsigned __int64 **v102; // rax
  char v103; // r9
  unsigned __int32 v104; // edx
  __int64 *v105; // rax
  __int64 v106; // rdx
  __int64 **v107; // rcx
  void *v108; // rdi
  unsigned int **v109; // r13
  __int64 v110; // rcx
  __int64 v111; // r8
  unsigned int *v112; // rax
  int v113; // edi
  unsigned int *v114; // rax
  char v115; // al
  __int64 v116; // rbx
  _DWORD *v117; // rcx
  int ProfileIdFromPacketInbound; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v121; // rdx
  __int64 v122; // r8
  PVOID v123; // rcx
  int v124; // r15d
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v126; // rcx
  struct _LOOKASIDE_LIST_EX *v127; // rax
  __int64 v128; // rax
  __int64 v129; // rax
  __int64 v130; // rax
  char v131; // si
  char v132; // di
  char v133; // bl
  LONG v134; // eax
  char StateEvent; // si
  char v136; // di
  char v137; // bl
  LONG v138; // eax
  char v139; // si
  char v140; // di
  char v141; // bl
  LONG v142; // eax
  __int64 v143; // rcx
  int v144; // ebx
  __int64 v145; // rax
  KSPIN_LOCK v146; // rax
  UCHAR v147; // al
  char v148; // dl
  int v149; // ecx
  int v150; // r8d
  const char *v151; // rdx
  char **v152; // rdx
  PVOID *v153; // rcx
  PKSPIN_LOCK v154; // rdi
  _QWORD *v155; // rdx
  PVOID *v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rax
  __int64 v159; // rax
  struct _LOOKASIDE_LIST_EX *v160; // rax
  char v161; // [rsp+43h] [rbp-BDh]
  char v162; // [rsp+44h] [rbp-BCh]
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int32 *v165; // [rsp+50h] [rbp-B0h]
  PVOID Entry; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v167; // [rsp+60h] [rbp-A0h]
  PVOID v168; // [rsp+68h] [rbp-98h] BYREF
  __int64 v169; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  PVOID v171; // [rsp+80h] [rbp-80h] BYREF
  __int64 v172; // [rsp+88h] [rbp-78h]
  __int64 v173; // [rsp+90h] [rbp-70h]
  unsigned int **v174; // [rsp+98h] [rbp-68h]
  void *v175; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v176; // [rsp+A8h] [rbp-58h]
  _BYTE *v177; // [rsp+B0h] [rbp-50h]
  _QWORD *v178; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v181[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v182[128]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v183[128]; // [rsp+3F0h] [rbp+2F0h] BYREF

  Entry = 0LL;
  v168 = 0LL;
  v172 = a5;
  v171 = a21;
  SpinLock = a1;
  v177 = a23;
  v173 = a14;
  v162 = 0;
  v161 = 0;
  v174 = a4;
  *a22 = 0LL;
  v169 = a16;
  v178 = a22;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (byte_1C022174A & 1) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v136 = KeReadStateEvent(LowMemoryEvent);
      v137 = KeReadStateEvent(HighNonPagedPoolEvent);
      v138 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v138,
        v137,
        v136,
        StateEvent);
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (byte_1C022174A & 2) != 0 )
    {
      v131 = KeReadStateEvent(LowNonPagedPoolEvent);
      v132 = KeReadStateEvent(LowMemoryEvent);
      v133 = KeReadStateEvent(HighNonPagedPoolEvent);
      v134 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&HIGH_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v134,
        v133,
        v132,
        v131);
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    if ( !LruCleanupDpcQueued )
      WfpLruCleanupDpc(0LL, 0LL);
    if ( (byte_1C022174A & 2) != 0 )
    {
      v139 = KeReadStateEvent(LowNonPagedPoolEvent);
      v140 = KeReadStateEvent(LowMemoryEvent);
      v141 = KeReadStateEvent(HighNonPagedPoolEvent);
      v142 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v142,
        v141,
        v140,
        v139);
    }
  }
  memset(v181, 0, 0x278uLL);
  v24 = a2;
  if ( a2 == 2 )
  {
    v25 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v25[176] )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, v25 + 64);
    Entry = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v25 + 64));
    v27 = Entry;
    if ( !Entry )
    {
      v129 = WfpReportSysErrorAsNtStatus(v26, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v30 = v129;
      if ( v129 )
      {
        WfpReportError(v129, "WfpAllocateFromPerProcessorLookasideList");
LABEL_183:
        if ( v27 )
        {
          ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                     (__int64)V4AddressLookasideList,
                                                     HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(ListIndex, Entry);
        }
        if ( v168 )
        {
          v126 = V4AddressLookasideList;
LABEL_187:
          v127 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v126, HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(v127, v168);
          goto LABEL_162;
        }
        goto LABEL_162;
      }
    }
    v28 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v28[176] )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, v28 + 64);
    v168 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v28 + 64));
    if ( v168 )
    {
      v30 = 0LL;
    }
    else
    {
      v130 = WfpReportSysErrorAsNtStatus(v29, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v30 = v130;
      if ( v130 )
      {
        WfpReportError(v130, "WfpAllocateFromPerProcessorLookasideList");
LABEL_182:
        v27 = Entry;
        goto LABEL_183;
      }
    }
    v31 = v172;
    v24 = 2;
    *(_DWORD *)Entry = ***(_DWORD ***)(v172 + 16);
    *(_DWORD *)v168 = *a7;
    LODWORD(v181[61]) = 4;
  }
  else
  {
    v30 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &Entry);
    if ( v30 )
      goto LABEL_268;
    v30 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &v168);
    if ( v30 )
      goto LABEL_268;
    v31 = v172;
    *(_OWORD *)Entry = *(_OWORD *)**(_QWORD **)(v172 + 16);
    *(_OWORD *)v168 = *(_OWORD *)a7;
    LODWORD(v181[61]) = 16;
  }
  v32 = LODWORD(v181[6]) | 2;
  BYTE2(v181[77]) = 0;
  LODWORD(v181[6]) |= 2u;
  if ( a13 )
    LODWORD(v181[6]) = v32 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v181[6], 0x1000000u);
  v33 = SpinLock;
  if ( (SpinLock[6] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v181[6], 0x10u);
  v181[60] = Entry;
  v181[4] = v168;
  BYTE4(v181[61]) = a19;
  BYTE5(v181[61]) = a20;
  v34 = *(_QWORD *)(v31 + 8);
  v181[62] = v33;
  WORD2(v181[7]) = v24;
  LODWORD(v181[5]) = a3;
  LOBYTE(v181[77]) = a13;
  v35 = *(_QWORD *)(v34 + 16);
  v36 = 16;
  if ( v24 == 2 )
    v36 = 4;
  v181[59] = v35;
  LODWORD(v181[61]) = v36;
  if ( a16 )
  {
    v37 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v181[21] = *(_OWORD *)(a16 + 168);
    v38 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v181[23] = v37;
    v39 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v181[25] = v38;
    v40 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v181[27] = v39;
    v41 = *(_OWORD *)(a16 + 248);
    *(_OWORD *)&v181[29] = v40;
    v42 = *(_OWORD *)(a16 + 264);
    *(_OWORD *)&v181[31] = v41;
    *(_QWORD *)&v41 = *(_QWORD *)(a16 + 280);
    *(_OWORD *)&v181[33] = v42;
    v181[35] = v41;
    if ( (*(_DWORD *)(a16 + 48) & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v181[6], 0x8000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v181[6], 0x10000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v181[6], 0x2000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v181[6], 0x4000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v181[6], 0x8000000u);
  }
  v43 = v181[37];
  if ( a18 )
    v43 = a18;
  LODWORD(v181[37]) = v43;
  if ( a3 == 1 && v24 == 2 || v24 == 23 && a3 == 58 )
  {
    v85 = *(_BYTE *)(a10 + 4);
    LODWORD(v181[8]) = *(_DWORD *)a10;
    BYTE1(v181[71]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v181[71]) = v85;
    BYTE2(v181[71]) = v85;
  }
  else
  {
    HIWORD(v181[7]) = a6;
    LOWORD(v181[8]) = a8;
  }
  v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v181[4], LODWORD(v181[61]), 0LL);
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v181[8], 4LL, 0LL) ^ v44;
  v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v181[7] + 6, 2LL, 0LL) ^ v45;
  if ( LODWORD(v181[5]) == 58 )
  {
    if ( WORD2(v181[7]) != 23
      || (unsigned __int8)(LOBYTE(v181[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v181[71]) + 0x80) <= 1u )
    {
      goto LABEL_41;
    }
  }
  else
  {
    if ( LODWORD(v181[5]) != 1 )
      goto LABEL_41;
    if ( WORD2(v181[7]) != 2 )
      goto LABEL_41;
    if ( LOBYTE(v181[71]) <= 0x12u )
    {
      v86 = 419585;
      if ( _bittest(&v86, LOBYTE(v181[71])) )
        goto LABEL_41;
    }
  }
  v87 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v181[71], 1LL, 0LL) ^ v46;
  v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v181[71] + 1, 1LL, 0LL) ^ v87;
LABEL_41:
  v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v181[62], 8LL, 0LL);
  v48 = pRemoteEndpointTable;
  v49 = v46 ^ v47 | 0x80000000;
  v167 = v49;
  v50 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v51 = v49 & v50;
  v52 = (unsigned __int64)(v49 & v50) << 7;
  v53 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v48 + v52 + 64), &LockState, 0);
  if ( !v53 && gWfpPerProContext )
  {
    v143 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v143 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v143 = 4;
  }
  v54 = pRemoteEndpointTable;
  v55 = v167;
  if ( v50 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      WfpReleaseFastWriteLock(v54 + v52 + 64, &LockState);
      v144 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v51 = v55 & v144;
      v52 = (unsigned __int64)((unsigned int)v55 & v144) << 7;
      WfpAcquireFastWriteLock(v52 + pRemoteEndpointTable + 64, &LockState);
      v54 = pRemoteEndpointTable;
    }
    while ( v144 != *(_DWORD *)(pRemoteEndpointTable + 8) );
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
  v176 = v51;
  v59 = 0LL;
  v167 = v56;
  v60 = v55;
  if ( !v55 )
    v60 = -1LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v58, v60, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v56 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v181) )
    {
      v59 = v84;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v56 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v51);
  }
  v62 = 0;
  if ( v59 )
  {
    if ( (v181[6] & 0x8000) != 0 )
    {
      if ( gAleDebugEnabled )
      {
        v145 = *((_QWORD *)v59 + 19);
        if ( v145 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedAdd((volatile signed __int32 *)(v145 + 16), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v59 + 19) + 48LL), 1u);
        }
      }
      v88 = WfpAleIncrementWaitRefEx(v59 + 128, 2LL);
    }
    else
    {
      v88 = WfpAleReferenceEndpoint((__int64)v59, 4);
    }
    if ( v88 )
    {
      v64 = 0;
      if ( (*((_DWORD *)v59 + 12) & 0x8000) == 0 )
        _InterlockedExchange64(
          (volatile __int64 *)v59 + 68,
          (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v89) >> 64) >> 11);
      if ( !*((_QWORD *)v59 + 31) && v181[31] )
      {
        *((_QWORD *)v59 + 31) = v181[31];
        *(_QWORD *)(v169 + 248) = 0LL;
      }
      goto LABEL_156;
    }
  }
  v63 = v169;
  v64 = 1;
  *(_QWORD *)(v169 + 248) = 0LL;
  *(_QWORD *)(v63 + 256) = 0LL;
  v65 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v65[176] )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, v65 + 64);
  v59 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v65 + 64));
  if ( !v59 )
  {
    v128 = WfpReportSysErrorAsNtStatus(v66, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v30 = v128;
    if ( v128 )
    {
      WfpReportError(v128, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_158;
    }
  }
  memset(v59, 0, 0x278uLL);
  v67 = 4LL;
  v68 = v181;
  v69 = v59;
  do
  {
    *(_OWORD *)v69 = *v68;
    *((_OWORD *)v69 + 1) = v68[1];
    *((_OWORD *)v69 + 2) = v68[2];
    *((_OWORD *)v69 + 3) = v68[3];
    *((_OWORD *)v69 + 4) = v68[4];
    *((_OWORD *)v69 + 5) = v68[5];
    *((_OWORD *)v69 + 6) = v68[6];
    v69 += 128;
    v70 = v68[7];
    v68 += 8;
    *((_OWORD *)v69 - 1) = v70;
    --v67;
  }
  while ( v67 );
  v30 = 0LL;
  *(_OWORD *)v69 = *v68;
  *((_OWORD *)v69 + 1) = v68[1];
  *((_OWORD *)v69 + 2) = v68[2];
  *((_OWORD *)v69 + 3) = v68[3];
  *((_OWORD *)v69 + 4) = v68[4];
  *((_OWORD *)v69 + 5) = v68[5];
  *((_OWORD *)v69 + 6) = v68[6];
  *((_QWORD *)v69 + 14) = *((_QWORD *)v68 + 14);
  *((_QWORD *)v59 + 74) = v55;
  v71 = v167;
  v72 = *((_QWORD *)v59 + 74);
  v73 = (_RTL_DYNAMIC_HASH_TABLE *)(v167 + pRemoteEndpointTable + 72);
  if ( !v72 )
  {
    v72 = -1LL;
    *((_QWORD *)v59 + 74) = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v73, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v59 + 24, v72, 0LL) )
    v30 = WfpReportSysErrorAsNtStatus(v74, "RtlCreateHashTable", 3221225495LL);
  if ( v30 )
  {
    WfpReportError(v30, "WfpHashtableInsert");
    v115 = 0;
    goto LABEL_234;
  }
  v75 = SpinLock;
  if ( gAleDebugEnabled )
  {
    v146 = SpinLock[19];
    v74 = 0xBADBADFABADBADFAuLL;
    if ( v146 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v146 + 8), 1u);
  }
  v165 = (unsigned __int32 *)(v75 + 16);
  v76 = *((_BYTE *)v75 + 133);
  do
  {
    v77 = *v165;
    if ( (*v165 & 2) != 0 || (v77 & 1) == 0 && (v76 || v77 < 4) )
    {
      v30 = WfpReportSysErrorAsNtStatus(v74, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_157;
    }
    v74 = v77 + 4;
  }
  while ( v77 != _InterlockedCompareExchange((volatile signed __int32 *)v165, v74, v77) );
  if ( byte_1C0221749 < 0 )
  {
    memset(v183, 0, sizeof(v183));
    memset(v182, 0, sizeof(v182));
    INETADDR_SETSOCKADDR(
      *((_WORD *)v59 + 30),
      (__int64)v183,
      *((__int128 **)v59 + 60),
      scopeid_unspecified.Value,
      *((_WORD *)v59 + 31));
    INETADDR_SETSOCKADDR(
      *((_WORD *)v59 + 30),
      (__int64)v182,
      *((__int128 **)v59 + 4),
      scopeid_unspecified.Value,
      *((_WORD *)v59 + 32));
    if ( byte_1C0221749 < 0 )
    {
      v147 = SOCKADDR_SIZE(*((_WORD *)v59 + 30));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v149,
        (unsigned int)&REMOTEENDPOINT_INSERT_V1,
        v150,
        v147,
        (__int64)v183,
        (__int64)v182,
        v57,
        v148);
    }
  }
  v78 = *((_DWORD *)v75 + 10);
  v79 = v75[6] & 0x10;
  LODWORD(v165) = v78;
  v80 = 14LL;
  if ( a2 == 2 )
  {
    v80 = 12LL;
    v81 = 16;
    if ( v78 != 6 || (v82 = 20, v79) )
      v82 = 24;
  }
  else
  {
    if ( v78 != 6 || (v82 = 22, v79) )
      v82 = 26;
    v81 = 18;
  }
  *((_WORD *)v59 + 208) = a11;
  *((_DWORD *)v59 + 102) = a12;
  if ( (unsigned int)KfdGetLayerCacheEpoch(v80, v59 + 376)
    && (unsigned int)KfdGetLayerCacheEpoch(v81, v59 + 360)
    && (unsigned int)KfdGetLayerCacheEpoch(v82, v59 + 392) )
  {
    if ( (unsigned int)KfdGetOffloadEpoch(v59 + 420) && (unsigned int)KfdGetOffloadEpoch(v59 + 424) )
    {
      if ( (_DWORD)v165 != 6 || v79 )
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
    v151 = "KfdGetOffloadEpoch";
  }
  else
  {
    v151 = "KfdGetLayerCacheEpoch";
  }
  v90 = WfpReportSysErrorAsNtStatus(v83, v151, 3221225473LL);
  if ( v90 )
    WfpReportError(v90, "WfpAleInitializeEpochContext");
LABEL_112:
  _InterlockedOr((volatile signed __int32 *)v59 + 12, 0x1000u);
  v91 = gAleDebugEnabled == 0;
  v92 = (unsigned int **)(v59 + 128);
  *((_DWORD *)v59 + 32) = 1;
  *((_WORD *)v59 + 66) = 256;
  *((_QWORD *)v59 + 17) = v59;
  *((_QWORD *)v59 + 18) = WfpAleFreeRemoteEndpoint;
  if ( v91 || WfpPoolAllocNonPaged(80LL, 1919247937LL, v59 + 152) )
    *((_QWORD *)v59 + 19) = 0xBADBADFABADBADFAuLL;
  v93 = v169;
  if ( !*(_QWORD *)(v169 + 96) )
  {
    v30 = KfdAleInitializeFlowTable(v59 + 72, 0LL);
    if ( !v30 )
      goto LABEL_117;
    goto LABEL_232;
  }
  KfdAleRemoveFlowContextTable();
  v30 = KfdAleInitializeFlowTable(v59 + 72, *(_QWORD *)(v93 + 96));
  if ( v30 )
  {
LABEL_232:
    v115 = 1;
    v62 = 1;
    v64 = 1;
LABEL_233:
    v71 = v167;
LABEL_234:
    if ( !v59 || !v64 )
      goto LABEL_158;
    if ( v115 )
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(v71 + pRemoteEndpointTable + 72),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v59 + 24,
        0LL);
    if ( v162 )
    {
      v152 = (char **)*((_QWORD *)v59 + 64);
      v153 = (PVOID *)*((_QWORD *)v59 + 65);
      if ( v152[1] != v59 + 512 || *v153 != v59 + 512 )
        goto LABEL_267;
      *v153 = v152;
      v152[1] = (char *)v153;
      WfpAleDereferenceEndpoint((__int64)v59, 3);
    }
    v154 = SpinLock;
    if ( (*((_DWORD *)v59 + 12) & 0x20000) == 0 )
    {
LABEL_246:
      if ( v161 )
      {
        WfpAleDisableWaitRef((unsigned __int64)(v59 + 128));
        WfpAleDereferenceEndpoint((__int64)v59, 1);
      }
      if ( v62 )
        WfpAleDereferenceEndpoint((__int64)v154, 2);
      goto LABEL_158;
    }
    AleAcquireEndpointLockEx(SpinLock, &LockHandle);
    v155 = (_QWORD *)*((_QWORD *)v59 + 75);
    v156 = (PVOID *)*((_QWORD *)v59 + 76);
    if ( (char *)v155[1] == v59 + 600 && *v156 == v59 + 600 )
    {
      *v156 = v155;
      v155[1] = v156;
      _InterlockedAnd((volatile signed __int32 *)v59 + 12, 0xFFFDFFFF);
      AleReleaseEndpointLock(v154, &LockHandle);
      goto LABEL_246;
    }
LABEL_267:
    __fastfail(3u);
  }
  *((_QWORD *)v59 + 14) = *(_QWORD *)(v93 + 112);
  *(_QWORD *)(v93 + 112) = 0LL;
  *(_QWORD *)(v93 + 96) = 0LL;
LABEL_117:
  if ( gAleDebugEnabled )
  {
    v157 = *((_QWORD *)v59 + 19);
    if ( v157 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v157 + 4), 1u);
  }
  v165 = (unsigned __int32 *)(v59 + 128);
  *(_DWORD *)v92 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v59);
  *((_DWORD *)v59 + 2) = 0;
  v30 = 0LL;
  *((_QWORD *)v59 + 2) = 0LL;
  *((_QWORD *)v59 + 3) = 0LL;
  v94 = SpinLock;
  if ( (SpinLock[25] & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(v59);
  *((_DWORD *)v59 + 50) |= v94[25] & 0x7000884;
  WfpAleCopySecureSocketInfoFromParent(v94, v59);
  if ( v171 )
  {
    v30 = WfpAleProcessPostClassifySocketOptions(v59, v171);
    if ( v30 )
      goto LABEL_162;
  }
  LOBYTE(v95) = a13;
  v96 = a13 && a19 == 1 && (*((_DWORD *)v59 + 12) & 0x4000) != 0;
  if ( (*((_DWORD *)v59 + 12) & 0x8000) != 0 || v96 )
  {
    *((_DWORD *)v59 + 155) = a17;
    goto LABEL_144;
  }
  v97 = 0LL;
  v169 = 0LL;
  if ( gAleDebugEnabled )
  {
    v97 = WfpPoolAllocNonPaged(27LL, 1281715265LL, &v169);
    if ( !v97 )
      WfpStringCchCopyA("WfpAleInsertRemoteEndpoint", 27LL, v169);
  }
  KeAcquireInStackQueuedSpinLock(v94, &LockHandle);
  while ( *((_DWORD *)v94 + 2) )
    ;
  v91 = gAleDebugEnabled == 1;
  v94[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v91 && !v97 )
    v94[3] = v169;
  v98 = a17;
  v99 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( !a17 )
    v98 = (v59[492] & 2) != 0 ? 5 : 60;
  *((_DWORD *)v59 + 133) = v98;
  v100 = (unsigned __int64 *)(v59 + 512);
  *((_QWORD *)v59 + 68) = v99;
  v101 = pRemoteEndpointTable + 112 + v167;
  v102 = *(unsigned __int64 ***)(v101 + 8);
  if ( *v102 != (unsigned __int64 *)v101 )
    goto LABEL_267;
  v91 = gAleDebugEnabled == 0;
  *v100 = v101;
  *((_QWORD *)v59 + 65) = v102;
  *v102 = v100;
  *(_QWORD *)(v101 + 8) = v100;
  if ( !v91 )
  {
    v158 = *((_QWORD *)v59 + 19);
    if ( v158 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v158 + 12), 1u);
  }
  v165 = (unsigned __int32 *)(v59 + 128);
  v103 = v59[133];
  do
    v104 = *v165;
  while ( (*v165 & 2) == 0
       && ((v104 & 1) != 0 || !v103 && v104 >= 4)
       && v104 != _InterlockedCompareExchange((volatile signed __int32 *)v165, v104 + 4, v104) );
  v105 = (__int64 *)(v59 + 600);
  v92 = (unsigned int **)(v59 + 128);
  v106 = v94[69] + 16 * v176;
  v162 = 1;
  v107 = *(__int64 ***)(v106 + 8);
  if ( *v107 != (__int64 *)v106 )
    goto LABEL_267;
  *v105 = v106;
  *((_QWORD *)v59 + 76) = v107;
  *v107 = v105;
  *(_QWORD *)(v106 + 8) = v105;
  _InterlockedOr((volatile signed __int32 *)v59 + 12, 0x20000u);
  v91 = gAleDebugEnabled == 1;
  v108 = 0LL;
  v94[2] = 0LL;
  v175 = 0LL;
  if ( v91 )
  {
    v108 = (void *)v94[3];
    v175 = v108;
    v94[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v108 )
    WfpPoolFree(&v175);
  LOBYTE(v95) = a13;
LABEL_144:
  v109 = v174;
  if ( v174 )
  {
    if ( (_BYTE)v95 )
    {
      v110 = v173;
      v111 = 0LL;
    }
    else
    {
      v111 = a15;
      v110 = 0LL;
      v173 = 0LL;
    }
    v112 = v174[6];
    v113 = 0;
    v171 = 0LL;
    if ( v112[5] == 131 )
    {
      if ( v110 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (_DWORD)v174,
                                               v172,
                                               0,
                                               v110,
                                               (__int64)&v171,
                                               0LL);
        v123 = v171;
        v124 = OutgoingPhysicalInterfaceForTunnel;
        if ( v171 )
        {
          v113 = *((_DWORD *)v171 + 14);
          IppDereferenceInterface(v171);
        }
        if ( v124 == -1073741802 || v124 == -1073741267 )
        {
          LOBYTE(v122) = 1;
          IppResolveNeighbor(v173, 0LL, v122, 0LL);
        }
        if ( !v113 && v109[6][6] == 14 )
        {
          ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v123, v121, v122);
LABEL_170:
          v113 = ProfileIdFromPacketInbound;
        }
      }
      else if ( v111 )
      {
        goto LABEL_169;
      }
    }
    else
    {
      if ( !v110 && v111 )
      {
LABEL_169:
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v174, v95, v111);
        goto LABEL_170;
      }
      v113 = *((_DWORD *)v174 + 14);
    }
    v114 = v109[2];
    *((_QWORD *)v59 + 39) = 0LL;
    *((_QWORD *)v59 + 40) = 0LL;
    *((_QWORD *)v59 + 41) = 0LL;
    *((_QWORD *)v59 + 42) = 0LL;
    *((_QWORD *)v59 + 38) = v114;
    *((_WORD *)v59 + 160) = 257;
    *((_DWORD *)v59 + 81) = v113;
    *((_DWORD *)v59 + 83) = v113;
    LODWORD(v114) = *((_DWORD *)v59 + 102);
    v59[328] |= 1u;
    *((_DWORD *)v59 + 84) = (_DWORD)v114;
  }
  if ( gAleDebugEnabled )
  {
    v159 = *((_QWORD *)v59 + 19);
    if ( v159 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v159 + 16), 1u);
  }
  v174 = v92;
  *(_DWORD *)v92 += 4;
  if ( (*((_DWORD *)v59 + 12) & 0x8000) != 0 )
    WfpAleReferenceEndpointNoLock(v59, 12LL);
  v64 = 1;
  if ( v177 )
    *v177 = 1;
LABEL_156:
  v161 = v64;
  *v178 = v59;
LABEL_157:
  v62 = 0;
  v115 = v64;
  if ( v30 )
    goto LABEL_233;
LABEL_158:
  v116 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v117 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v117 == 4 )
      *v117 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v167 + v116 + 64), &LockState);
  if ( v64 )
    goto LABEL_162;
  if ( a2 == 2 )
    goto LABEL_182;
LABEL_268:
  if ( Entry )
  {
    v160 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                          (__int64)V6AddressLookasideList,
                                          HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v160, Entry);
  }
  if ( v168 )
  {
    v126 = V6AddressLookasideList;
    goto LABEL_187;
  }
LABEL_162:
  if ( v30 )
    WfpReportError(v30, "WfpAleInsertRemoteEndpoint");
  return v30;
}
