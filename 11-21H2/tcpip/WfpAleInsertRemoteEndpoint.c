/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C005D710
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C000DAA0 (WfpAlepIsSameEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDisableWaitRef @ 0x1C006AA44 (WfpAleDisableWaitRef.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpLruCleanupDpc @ 0x1C0086C00 (WfpLruCleanupDpc.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpAleReferenceEndpointNoLock @ 0x1C0154598 (WfpAleReferenceEndpointNoLock.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C015ACA4 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01997F0 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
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
        PSLIST_ENTRY *a22,
        _BYTE *a23)
{
  __int64 v25; // rcx
  __int64 v26; // rcx
  char *v27; // rbx
  _SLIST_ENTRY *v28; // rax
  __int64 v29; // rcx
  PSLIST_ENTRY v30; // rbx
  unsigned __int64 v31; // rcx
  char *v32; // rbx
  __int64 v33; // rcx
  _SLIST_ENTRY *v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // r10
  PSLIST_ENTRY v37; // r8
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  int v49; // ecx
  int v50; // ebx
  int v51; // ebx
  int v52; // ebx
  int v53; // eax
  __int64 v54; // rdi
  unsigned int v55; // eax
  unsigned int v56; // r13d
  unsigned __int64 v57; // r15
  bool v58; // bl
  __int64 v59; // rdx
  char v60; // r15
  PSLIST_ENTRY v61; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v63; // rdi
  __int64 v64; // rax
  char v65; // r13
  unsigned __int64 v66; // rcx
  char *v67; // rdi
  __int64 v68; // rcx
  __int64 v69; // rdx
  _SLIST_ENTRY *v70; // rax
  PSLIST_ENTRY v71; // rcx
  _SLIST_ENTRY v72; // xmm1
  unsigned __int64 v73; // rdi
  ULONG_PTR Next; // r8
  _RTL_DYNAMIC_HASH_TABLE *v75; // rcx
  unsigned __int64 v76; // rcx
  PKSPIN_LOCK v77; // r13
  char v78; // r9
  unsigned __int32 v79; // edx
  int v80; // eax
  int v81; // r15d
  __int64 v82; // rcx
  unsigned __int16 v83; // r12
  unsigned __int16 v84; // di
  __int64 v85; // rcx
  _SLIST_ENTRY *v86; // r11
  __int64 v87; // rcx
  char *v88; // rbx
  _SLIST_ENTRY *v89; // rax
  __int64 v90; // rcx
  unsigned __int64 v91; // rcx
  char *v92; // rbx
  __int64 v93; // rcx
  __int64 v94; // rax
  char v95; // cl
  int v96; // ebx
  __int64 v97; // rax
  __int64 v98; // rax
  bool v99; // zf
  _SLIST_ENTRY *v100; // r12
  __int64 v101; // r15
  PKSPIN_LOCK v102; // r13
  int v103; // eax
  int v104; // eax
  int v105; // eax
  volatile signed __int32 *v106; // rax
  char v107; // r15
  int v108; // eax
  int v109; // ecx
  __int64 v110; // rdi
  int v111; // eax
  unsigned __int64 v112; // rdx
  _SLIST_ENTRY *v113; // rcx
  unsigned __int64 v114; // rdx
  _SLIST_ENTRY **v115; // rax
  char v116; // r9
  unsigned __int32 v117; // edx
  __int64 *v118; // rax
  __int64 v119; // rdx
  _SLIST_ENTRY *v120; // rcx
  KSPIN_LOCK v121; // rdi
  __int64 v122; // r13
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  int v126; // edi
  _SLIST_ENTRY *v127; // rax
  char v128; // r15
  char v129; // al
  __int64 v130; // rbx
  _DWORD *v131; // rcx
  __int64 v132; // rdx
  int ProfileIdFromPacketInbound; // eax
  __int64 v135; // rax
  char v136; // si
  char v137; // di
  char v138; // bl
  LONG v139; // eax
  char StateEvent; // si
  char v141; // di
  char v142; // bl
  LONG v143; // eax
  char v144; // si
  char v145; // di
  char v146; // bl
  LONG v147; // eax
  __int64 ListIndex; // rbx
  int v149; // ecx
  __int64 v150; // rcx
  int v151; // ebx
  __int64 v152; // rax
  unsigned __int64 v153; // r11
  __int64 v154; // rax
  KSPIN_LOCK v155; // rax
  UCHAR v156; // al
  char v157; // dl
  int v158; // ecx
  int v159; // r8d
  const char *v160; // rdx
  _SLIST_ENTRY *v161; // rdx
  PSLIST_ENTRY *v162; // rcx
  PKSPIN_LOCK v163; // rdi
  __int64 v164; // rdx
  _SLIST_ENTRY *v165; // rcx
  __int64 v166; // rax
  KSPIN_LOCK v167; // rax
  volatile signed __int32 *v168; // rcx
  __int64 v169; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v171; // rdx
  __int64 v172; // r8
  PVOID v173; // rcx
  int v174; // r15d
  __int64 v175; // rax
  _SLIST_ENTRY *v176; // rdi
  PVOID v177; // rcx
  __int64 v178; // rbx
  __int64 v179; // rbx
  void (__fastcall *v180)(_SLIST_ENTRY *, __int64); // rax
  char v181; // [rsp+43h] [rbp-BDh]
  char v182; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v183; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v184; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v185; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h]
  PSLIST_ENTRY v189; // [rsp+60h] [rbp-A0h]
  __int64 v190; // [rsp+68h] [rbp-98h] BYREF
  int v191; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  unsigned __int64 v193; // [rsp+80h] [rbp-80h]
  PVOID v194; // [rsp+88h] [rbp-78h] BYREF
  __int64 v195; // [rsp+90h] [rbp-70h]
  __int64 v196; // [rsp+98h] [rbp-68h]
  __int64 v197; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v198; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v199; // [rsp+B0h] [rbp-50h]
  __int64 v200; // [rsp+B8h] [rbp-48h]
  _BYTE *v201; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY *v202; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v205[80]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v206[128]; // [rsp+380h] [rbp+280h] BYREF
  _BYTE v207[128]; // [rsp+400h] [rbp+300h] BYREF

  v189 = 0LL;
  v195 = a5;
  v197 = a15;
  SpinLock = a1;
  v190 = a16;
  v196 = a14;
  v201 = a23;
  v194 = a21;
  v182 = 0;
  v181 = 0;
  *a22 = 0LL;
  v202 = a22;
  v200 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (byte_1C021908A & 1) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v141 = KeReadStateEvent(LowMemoryEvent);
      v142 = KeReadStateEvent(HighNonPagedPoolEvent);
      v143 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v143,
        v142,
        v141,
        StateEvent);
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (byte_1C021908A & 2) != 0 )
    {
      v136 = KeReadStateEvent(LowNonPagedPoolEvent);
      v137 = KeReadStateEvent(LowMemoryEvent);
      v138 = KeReadStateEvent(HighNonPagedPoolEvent);
      v139 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&HIGH_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v139,
        v138,
        v137,
        v136);
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    if ( !LruCleanupDpcQueued )
      WfpLruCleanupDpc(0LL, 0LL);
    if ( (byte_1C021908A & 2) != 0 )
    {
      v144 = KeReadStateEvent(LowNonPagedPoolEvent);
      v145 = KeReadStateEvent(LowMemoryEvent);
      v146 = KeReadStateEvent(HighNonPagedPoolEvent);
      v147 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_LOW_MEMORY,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v147,
        v146,
        v145,
        v144);
    }
  }
  memset(v205, 0, 0x278uLL);
  v25 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( a2 != 2 )
  {
    v87 = v25 << 7;
    v88 = (char *)V6AddressLookasideList + v87 + 64;
    if ( !v88[112] )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, (__int64)V6AddressLookasideList + v87 + 64);
    ++*((_DWORD *)v88 + 5);
    v89 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v88);
    ListEntry = v89;
    if ( !v89 )
    {
      ++*((_DWORD *)v88 + 6);
      v89 = (_SLIST_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v88 + 6))(
                              *((unsigned int *)v88 + 9),
                              *((unsigned int *)v88 + 11),
                              *((unsigned int *)v88 + 10),
                              v88);
      ListEntry = v89;
    }
    v30 = v89;
    if ( !v89 )
    {
      v135 = WfpReportSysErrorAsNtStatus(v90, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v35 = v135;
      if ( v135 )
        goto LABEL_208;
    }
    v91 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v92 = (char *)V6AddressLookasideList + v91 + 64;
    if ( !v92[112] )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, (__int64)V6AddressLookasideList + v91 + 64);
    ++*((_DWORD *)v92 + 5);
    v189 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v92);
    v34 = v189;
    if ( !v189 )
    {
      ++*((_DWORD *)v92 + 6);
      v34 = (_SLIST_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v92 + 6))(
                              *((unsigned int *)v92 + 9),
                              *((unsigned int *)v92 + 11),
                              *((unsigned int *)v92 + 10),
                              v92);
      v189 = v34;
    }
    if ( v34 )
    {
      v35 = 0LL;
    }
    else
    {
      v94 = WfpReportSysErrorAsNtStatus(v93, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v35 = v94;
      if ( v94 )
        goto LABEL_202;
      v34 = v189;
    }
    v36 = v195;
    v37 = ListEntry;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v195 + 16);
    *v34 = *a7;
    LODWORD(v205[61]) = 16;
LABEL_19:
    v38 = LODWORD(v205[6]) | 2;
    BYTE2(v205[77]) = 0;
    LODWORD(v205[6]) |= 2u;
    if ( a13 )
      LODWORD(v205[6]) = v38 | 0x100000;
    if ( a9 )
      _InterlockedOr((volatile signed __int32 *)&v205[6], 0x1000000u);
    if ( (SpinLock[6] & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v205[6], 0x10u);
    BYTE4(v205[61]) = a19;
    BYTE5(v205[61]) = a20;
    v39 = *(_QWORD *)(v36 + 8);
    v205[4] = v34;
    v205[62] = SpinLock;
    v205[60] = v37;
    WORD2(v205[7]) = a2;
    LODWORD(v205[5]) = a3;
    LOBYTE(v205[77]) = a13;
    v40 = *(_QWORD *)(v39 + 16);
    v41 = 16;
    if ( a2 == 2 )
      v41 = 4;
    v205[59] = v40;
    LODWORD(v205[61]) = v41;
    if ( v190 )
    {
      v42 = *(_DWORD *)(v190 + 48);
      v43 = *(_OWORD *)(v190 + 184);
      *(_OWORD *)&v205[21] = *(_OWORD *)(v190 + 168);
      v44 = *(_OWORD *)(v190 + 200);
      *(_OWORD *)&v205[23] = v43;
      v45 = *(_OWORD *)(v190 + 216);
      *(_OWORD *)&v205[25] = v44;
      v46 = *(_OWORD *)(v190 + 232);
      *(_OWORD *)&v205[27] = v45;
      v47 = *(_OWORD *)(v190 + 248);
      *(_OWORD *)&v205[29] = v46;
      v48 = *(_OWORD *)(v190 + 264);
      *(_OWORD *)&v205[31] = v47;
      v205[35] = *(_QWORD *)(v190 + 280);
      *(_OWORD *)&v205[33] = v48;
      if ( (v42 & 0x8000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v205[6], 0x8000u);
        v42 = *(_DWORD *)(v190 + 48);
      }
      if ( (v42 & 0x10000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v205[6], 0x10000u);
        v42 = *(_DWORD *)(v190 + 48);
      }
      if ( (v42 & 0x2000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v205[6], 0x2000000u);
        v42 = *(_DWORD *)(v190 + 48);
      }
      if ( (v42 & 0x4000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v205[6], 0x4000000u);
        v42 = *(_DWORD *)(v190 + 48);
      }
      if ( (v42 & 0x8000000) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v205[6], 0x8000000u);
    }
    v49 = v205[37];
    if ( a18 )
      v49 = a18;
    LODWORD(v205[37]) = v49;
    if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
    {
      v95 = *(_BYTE *)(a10 + 4);
      LODWORD(v205[8]) = *(_DWORD *)a10;
      BYTE1(v205[71]) = *(_BYTE *)(a10 + 5);
      LOBYTE(v205[71]) = v95;
      BYTE2(v205[71]) = v95;
    }
    else
    {
      HIWORD(v205[7]) = a6;
      LOWORD(v205[8]) = a8;
    }
    v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v205[4], LODWORD(v205[61]), 0LL);
    v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v205[8], 4LL, 0LL) ^ v50;
    v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v205[7] + 6, 2LL, 0LL) ^ v51;
    if ( LODWORD(v205[5]) == 58 )
    {
      if ( WORD2(v205[7]) != 23
        || (unsigned __int8)(LOBYTE(v205[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v205[71]) + 0x80) <= 1u )
      {
        goto LABEL_45;
      }
    }
    else
    {
      if ( LODWORD(v205[5]) != 1 )
        goto LABEL_45;
      if ( WORD2(v205[7]) != 2 )
        goto LABEL_45;
      if ( LOBYTE(v205[71]) <= 0x12u )
      {
        v149 = 419585;
        if ( _bittest(&v149, LOBYTE(v205[71])) )
          goto LABEL_45;
      }
    }
    v96 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v205[71], 1LL, 0LL) ^ v52;
    v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v205[71] + 1, 1LL, 0LL) ^ v96;
LABEL_45:
    v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v205[62], 8LL, 0LL);
    v54 = pRemoteEndpointTable;
    v55 = v52 ^ v53 | 0x80000000;
    v183 = v55;
    v56 = v55 & *(_DWORD *)(pRemoteEndpointTable + 8);
    v191 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v57 = (unsigned __int64)v56 << 7;
    v58 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v57 + v54 + 64), &LockState, 0);
    if ( !v58 && gWfpPerProContext )
    {
      v150 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v150 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v150 = 4;
    }
    v59 = pRemoteEndpointTable;
    if ( v191 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock(v57 + v59 + 64, &LockState);
        v151 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v56 = v183 & v151;
        v57 = (unsigned __int64)((unsigned int)v183 & v151) << 7;
        WfpAcquireFastWriteLock(v57 + pRemoteEndpointTable + 64, &LockState);
        v59 = pRemoteEndpointTable;
      }
      while ( v151 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    if ( CurrentLifeTimeThresholdIndex < 3
      && *(_DWORD *)(v59 + 4) * *(_DWORD *)(v59 + 92) > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    {
      ++CurrentLifeTimeThresholdIndex;
    }
    v60 = v56;
    v61 = 0LL;
    v193 = (unsigned __int64)v56 << 7;
    v199 = v56;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v193 + v59 + 72), v183, &Context);
    v63 = v193;
    while ( NextEntryHashTable )
    {
      if ( WfpAlepIsSameEndpoint((__int64)&NextEntryHashTable[-24], (__int64)v205) )
      {
        v61 = v86;
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)(v63 + pRemoteEndpointTable + 72),
                             &Context);
    }
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v63 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      WfpLruCleanupDpc(1LL, v56);
    }
    if ( !v61 )
    {
LABEL_56:
      v64 = v190;
      v65 = 1;
      *(_QWORD *)(v190 + 248) = 0LL;
      *(_QWORD *)(v64 + 256) = 0LL;
      v66 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v67 = (char *)RemoteEndpointLookasideList + v66 + 64;
      if ( !v67[112] )
        PplpLazyInitializeLookasideList(
          (__int64)RemoteEndpointLookasideList,
          (__int64)RemoteEndpointLookasideList + v66 + 64);
      ++*((_DWORD *)v67 + 5);
      v61 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v67);
      if ( !v61 )
      {
        ++*((_DWORD *)v67 + 6);
        v61 = (PSLIST_ENTRY)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v67 + 6))(
                              *((unsigned int *)v67 + 9),
                              *((unsigned int *)v67 + 11),
                              *((unsigned int *)v67 + 10),
                              v67);
      }
      if ( !v61 )
      {
        v97 = WfpReportSysErrorAsNtStatus(v68, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
        v35 = v97;
        if ( v97 )
        {
          WfpReportError(v97, "WfpAllocateFromPerProcessorLookasideList");
          goto LABEL_174;
        }
      }
      memset(v61, 0, 0x278uLL);
      v69 = 4LL;
      v70 = (_SLIST_ENTRY *)v205;
      v71 = v61;
      do
      {
        *v71 = *v70;
        v71[1] = v70[1];
        v71[2] = v70[2];
        v71[3] = v70[3];
        v71[4] = v70[4];
        v71[5] = v70[5];
        v71[6] = v70[6];
        v71 += 8;
        v72 = v70[7];
        v70 += 8;
        v71[-1] = v72;
        --v69;
      }
      while ( v69 );
      v73 = v193;
      *v71 = *v70;
      v71[1] = v70[1];
      v71[2] = v70[2];
      v71[3] = v70[3];
      v71[4] = v70[4];
      v71[5] = v70[5];
      v71[6] = v70[6];
      v71[7].Next = v70[7].Next;
      v61[37].Next = (_SLIST_ENTRY *)v183;
      Next = (ULONG_PTR)v61[37].Next;
      v75 = (_RTL_DYNAMIC_HASH_TABLE *)(v73 + pRemoteEndpointTable + 72);
      if ( !Next )
      {
        Next = -1LL;
        v61[37].Next = (_SLIST_ENTRY *)-1LL;
      }
      if ( !RtlInsertEntryHashTable(v75, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v61[36], Next, 0LL) )
      {
        v154 = WfpReportSysErrorAsNtStatus(v76, "RtlCreateHashTable", 3221225495LL);
        v35 = v154;
        if ( v154 )
        {
          WfpReportError(v154, "WfpHashtableInsert");
          v128 = 0;
          v129 = 0;
          goto LABEL_252;
        }
      }
      v77 = SpinLock;
      if ( gAleDebugEnabled )
      {
        v155 = SpinLock[19];
        v76 = 0xBADBADFABADBADFAuLL;
        if ( v155 != 0xBADBADFABADBADFAuLL )
          _InterlockedAdd((volatile signed __int32 *)(v155 + 8), 1u);
      }
      v184 = (volatile signed __int32 *)(v77 + 16);
      v78 = *((_BYTE *)v77 + 133);
      do
      {
        v79 = *v184;
        if ( (*v184 & 2) != 0 || (v79 & 1) == 0 && (v78 || v79 < 4) )
        {
          v35 = WfpReportSysErrorAsNtStatus(v76, "WfpAleInsertRemoteEndpoint", 3221225473LL);
          v65 = 1;
          goto LABEL_173;
        }
        v76 = v79 + 4;
      }
      while ( v79 != _InterlockedCompareExchange(v184, v76, v79) );
      if ( byte_1C0219089 < 0 )
      {
        memset(v207, 0, sizeof(v207));
        memset(v206, 0, sizeof(v206));
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
          *((unsigned __int16 *)&v61[3].Next + 6),
          (unsigned int)v207,
          v61[30].Next,
          scopeid_unspecified.0,
          *((_WORD *)&v61[3].Next + 7));
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
          *((unsigned __int16 *)&v61[3].Next + 6),
          (unsigned int)v206,
          v61[2].Next,
          scopeid_unspecified.0,
          (__int16)v61[4].Next);
        if ( byte_1C0219089 < 0 )
        {
          v156 = SOCKADDR_SIZE(*((_WORD *)&v61[3].Next + 6));
          McTemplateK0qbr0br0xx_EtwWriteTransfer(
            v158,
            (unsigned int)&REMOTEENDPOINT_INSERT,
            v159,
            v156,
            (__int64)v207,
            (__int64)v206,
            v60,
            v157);
        }
      }
      v80 = *((_DWORD *)v77 + 10);
      v81 = v77[6] & 0x10;
      v191 = v80;
      v82 = 14LL;
      if ( a2 == 2 )
      {
        v82 = 12LL;
        v83 = 16;
        if ( v80 != 6 || (v84 = 20, v81) )
          v84 = 24;
      }
      else
      {
        if ( v80 != 6 || (v84 = 22, v81) )
          v84 = 26;
        v83 = 18;
      }
      LOWORD(v61[26].Next) = a11;
      *((_DWORD *)&v61[25].Next + 2) = a12;
      if ( (unsigned int)KfdGetLayerCacheEpoch(v82, &v61[23].Next + 1)
        && (unsigned int)KfdGetLayerCacheEpoch(v83, &v61[22].Next + 1)
        && (unsigned int)KfdGetLayerCacheEpoch(v84, &v61[24].Next + 1) )
      {
        if ( (unsigned int)KfdGetOffloadEpoch((char *)&v61[26].Next + 4)
          && (unsigned int)KfdGetOffloadEpoch(&v61[26].Next + 1) )
        {
          if ( v191 != 6 || v81 )
          {
            --*((_DWORD *)&v61[23].Next + 2);
            --*((_DWORD *)&v61[22].Next + 2);
          }
          --*((_DWORD *)&v61[24].Next + 2);
          --HIDWORD(v61[26].Next);
          --*((_DWORD *)&v61[26].Next + 2);
          v61[24].Next = (_SLIST_ENTRY *)-1LL;
          v61[23].Next = (_SLIST_ENTRY *)-1LL;
          v61[25].Next = (_SLIST_ENTRY *)-1LL;
          goto LABEL_114;
        }
        v160 = "KfdGetOffloadEpoch";
      }
      else
      {
        v160 = "KfdGetLayerCacheEpoch";
      }
      v98 = WfpReportSysErrorAsNtStatus(v85, v160, 3221225473LL);
      if ( v98 )
        WfpReportError(v98, "WfpAleInitializeEpochContext");
LABEL_114:
      _InterlockedOr((volatile signed __int32 *)&v61[3], 0x1000u);
      v99 = gAleDebugEnabled == 0;
      v100 = v61 + 8;
      LODWORD(v61[8].Next) = 1;
      WORD2(v61[8].Next) = 256;
      *((_QWORD *)&v61[8].Next + 1) = v61;
      v61[9].Next = (_SLIST_ENTRY *)WfpAleFreeRemoteEndpoint;
      if ( v99 || WfpPoolAllocNonPaged(80LL, 1919247937LL, &v61[9].Next + 1) )
        *((_QWORD *)&v61[9].Next + 1) = 0xBADBADFABADBADFAuLL;
      v101 = v190;
      if ( *(_QWORD *)(v190 + 96) )
      {
        KfdAleRemoveFlowContextTable();
        v35 = KfdAleInitializeFlowTable(&v61[4].Next + 1, *(_QWORD *)(v101 + 96));
        if ( !v35 )
        {
          v61[7].Next = *(_SLIST_ENTRY **)(v101 + 112);
          *(_QWORD *)(v101 + 112) = 0LL;
          *(_QWORD *)(v101 + 96) = 0LL;
LABEL_119:
          if ( gAleDebugEnabled )
          {
            v166 = *((_QWORD *)&v61[9].Next + 1);
            if ( v166 != 0xBADBADFABADBADFAuLL )
              _InterlockedAdd((volatile signed __int32 *)(v166 + 4), 1u);
          }
          LODWORD(v100->Next) += 4;
          KeInitializeSpinLock((PKSPIN_LOCK)v61);
          *((_DWORD *)&v61->Next + 2) = 0;
          v35 = 0LL;
          v61[1].Next = 0LL;
          *((_QWORD *)&v61[1].Next + 1) = 0LL;
          v102 = SpinLock;
          v103 = *((_DWORD *)SpinLock + 50);
          if ( (v103 & 4) != 0 )
          {
            IPSecSetRequireSecurityOnEndpoint(v61);
            v103 = *((_DWORD *)v102 + 50);
          }
          *((_DWORD *)&v61[12].Next + 2) |= v103 & 0x7000884;
          if ( (v102[6] & 0x4000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v61[3], 0x4000u);
          v104 = *((_DWORD *)v102 + 13);
          if ( (v104 & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)&v61[3].Next + 1, 1u);
            v104 = *((_DWORD *)v102 + 13);
          }
          if ( (v104 & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v61[3].Next + 1, 2u);
          v105 = *((_DWORD *)v102 + 50);
          if ( (v105 & 4) != 0 )
          {
            IPSecSetRequireSecurityOnEndpoint(v61);
            v105 = *((_DWORD *)v102 + 50);
          }
          if ( (v105 & 0x1000000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)&v61[12].Next + 2, 0x1000000u);
            v105 = *((_DWORD *)v102 + 50);
          }
          if ( (v105 & 0x10) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v61[12].Next + 2, 0x10u);
          if ( (v102[6] & 0x10000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v61[3], 0x10000u);
          v106 = (volatile signed __int32 *)v102[20];
          if ( v106 )
          {
            v61[10].Next = (_SLIST_ENTRY *)v106;
            _InterlockedAdd(v106, 1u);
            if ( !v61[16].Next )
            {
              v167 = v102[32];
              if ( v167 )
              {
                v61[16].Next = (_SLIST_ENTRY *)v167;
                _InterlockedAdd((volatile signed __int32 *)(v167 + 24), 1u);
              }
            }
            v168 = (volatile signed __int32 *)v61[10].Next[7].Next;
            if ( v168 )
              _InterlockedAdd(v168, 1u);
          }
          if ( v194 )
          {
            v35 = WfpAleProcessPostClassifySocketOptions((__int64)v61, (__int64)v194);
            if ( v35 )
              goto LABEL_313;
          }
          v107 = a13;
          if ( a13 && a19 == 1 && (v108 = (int)v61[3].Next, (v108 & 0x4000) != 0) )
          {
            v109 = 1;
          }
          else
          {
            v108 = (int)v61[3].Next;
            v109 = 0;
          }
          if ( (v108 & 0x8000) != 0 || v109 )
          {
            *((_DWORD *)&v61[38].Next + 3) = a17;
            goto LABEL_160;
          }
          v110 = 0LL;
          v190 = 0LL;
          if ( gAleDebugEnabled )
          {
            v110 = WfpPoolAllocNonPaged(27LL, 1281715265LL, &v190);
            if ( !v110 )
              WfpStringCchCopyA("WfpAleInsertRemoteEndpoint", 27LL, v190);
          }
          KeAcquireInStackQueuedSpinLock(v102, &LockHandle);
          while ( *((_DWORD *)v102 + 2) )
            ;
          v99 = gAleDebugEnabled == 1;
          v102[2] = (KSPIN_LOCK)KeGetCurrentThread();
          if ( v99 && !v110 )
            v102[3] = v190;
          v111 = a17;
          v112 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          if ( !a17 )
            v111 = (*((_BYTE *)&v61[30].Next + 12) & 2) != 0 ? 5 : 60;
          HIDWORD(v61[33].Next) = v111;
          v113 = v61 + 32;
          v61[34].Next = (_SLIST_ENTRY *)v112;
          v114 = v193 + pRemoteEndpointTable + 112;
          v115 = *(_SLIST_ENTRY ***)(v114 + 8);
          if ( *v115 != (_SLIST_ENTRY *)v114 )
            goto LABEL_300;
          v99 = gAleDebugEnabled == 0;
          v113->Next = (_SLIST_ENTRY *)v114;
          *((_QWORD *)&v61[32].Next + 1) = v115;
          *v115 = v113;
          *(_QWORD *)(v114 + 8) = v113;
          if ( !v99 )
          {
            v169 = *((_QWORD *)&v61[9].Next + 1);
            if ( v169 != 0xBADBADFABADBADFAuLL )
              _InterlockedAdd((volatile signed __int32 *)(v169 + 12), 1u);
          }
          v185 = (volatile signed __int32 *)&v61[8];
          v116 = BYTE5(v61[8].Next);
          do
            v117 = *v185;
          while ( (*v185 & 2) == 0
               && ((v117 & 1) != 0 || !v116 && v117 >= 4)
               && v117 != _InterlockedCompareExchange(v185, v117 + 4, v117) );
          v118 = (__int64 *)(&v61[37].Next + 1);
          v107 = a13;
          v100 = v61 + 8;
          v119 = v102[69] + 16 * v199;
          v181 = 1;
          v120 = *(_SLIST_ENTRY **)(v119 + 8);
          if ( v120->Next != (_SLIST_ENTRY *)v119 )
            goto LABEL_300;
          *v118 = v119;
          v61[38].Next = v120;
          v120->Next = (_SLIST_ENTRY *)v118;
          *(_QWORD *)(v119 + 8) = v118;
          _InterlockedOr((volatile signed __int32 *)&v61[3], 0x20000u);
          v102[2] = 0LL;
          v121 = 0LL;
          v198 = 0LL;
          if ( gAleDebugEnabled == 1 )
          {
            v121 = v102[3];
            v102[3] = 0LL;
            v198 = v121;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( gAleDebugEnabled == 1 && v121 )
            WfpPoolFree(&v198);
LABEL_160:
          v122 = v200;
          if ( v200 )
          {
            if ( v107 )
            {
              v123 = v196;
              v124 = 0LL;
            }
            else
            {
              v124 = v197;
              v123 = 0LL;
              v196 = 0LL;
            }
            v125 = *(_QWORD *)(v200 + 48);
            v126 = 0;
            v194 = 0LL;
            if ( *(_DWORD *)(v125 + 20) == 131 )
            {
              if ( v123 )
              {
                OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                       v200,
                                                       v195,
                                                       0,
                                                       v123,
                                                       (__int64)&v194,
                                                       0LL);
                v173 = v194;
                v174 = OutgoingPhysicalInterfaceForTunnel;
                if ( v194 )
                {
                  v126 = *((_DWORD *)v194 + 14);
                  IppDereferenceInterface(v194);
                }
                if ( v174 == -1073741802 || v174 == -1073741267 )
                {
                  LOBYTE(v172) = 1;
                  IppResolveNeighbor(v196, 0LL, v172, 0LL);
                }
                if ( !v126 && *(_DWORD *)(*(_QWORD *)(v122 + 48) + 24LL) == 14 )
                {
                  ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v173, v171);
LABEL_185:
                  v126 = ProfileIdFromPacketInbound;
                }
              }
              else if ( v124 )
              {
                goto LABEL_184;
              }
            }
            else
            {
              if ( !v123 && v124 )
              {
LABEL_184:
                ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v200, 0LL, v124);
                goto LABEL_185;
              }
              v126 = *(_DWORD *)(v200 + 56);
            }
            v127 = *(_SLIST_ENTRY **)(v122 + 16);
            *((_QWORD *)&v61[19].Next + 1) = 0LL;
            v61[20].Next = 0LL;
            *((_QWORD *)&v61[20].Next + 1) = 0LL;
            v61[21].Next = 0LL;
            v61[19].Next = v127;
            LOWORD(v61[20].Next) = 257;
            HIDWORD(v61[20].Next) = v126;
            *((_DWORD *)&v61[20].Next + 3) = v126;
            LODWORD(v127) = *((_DWORD *)&v61[25].Next + 2);
            *((_BYTE *)&v61[20].Next + 8) |= 1u;
            LODWORD(v61[21].Next) = (_DWORD)v127;
          }
          if ( gAleDebugEnabled )
          {
            v175 = *((_QWORD *)&v61[9].Next + 1);
            if ( v175 != 0xBADBADFABADBADFAuLL )
              _InterlockedAdd((volatile signed __int32 *)(v175 + 16), 1u);
          }
          v197 = (__int64)v100;
          LODWORD(v100->Next) += 4;
          if ( ((__int64)v61[3].Next & 0x8000) != 0 )
            WfpAleReferenceEndpointNoLock(v61, 12LL);
          v65 = 1;
          if ( v201 )
            *v201 = 1;
LABEL_172:
          v182 = v65;
          *v202 = v61;
LABEL_173:
          v128 = 0;
          v129 = v65;
          if ( !v35 )
          {
LABEL_174:
            v130 = pRemoteEndpointTable;
            if ( gWfpPerProContext )
            {
              v131 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v131 == 4 )
                *v131 = 0;
            }
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v193 + v130 + 64), &LockState);
            if ( v65 )
              goto LABEL_178;
            goto LABEL_203;
          }
LABEL_252:
          if ( !v61 || !v65 )
            goto LABEL_174;
          if ( v129 )
            RtlRemoveEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(pRemoteEndpointTable + 72 + v193),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v61[36],
              0LL);
          if ( v181 )
          {
            v161 = v61[32].Next;
            v162 = (PSLIST_ENTRY *)*((_QWORD *)&v61[32].Next + 1);
            if ( *(&v161->Next + 1) != &v61[32] || *v162 != &v61[32] )
              goto LABEL_300;
            *v162 = v161;
            *((_QWORD *)&v161->Next + 1) = v162;
            WfpAleDereferenceEndpoint(v61, 3LL);
          }
          v163 = SpinLock;
          if ( ((__int64)v61[3].Next & 0x20000) == 0 )
          {
LABEL_264:
            if ( v182 )
            {
              WfpAleDisableWaitRef(&v61[8]);
              WfpAleDereferenceEndpoint(v61, 1LL);
            }
            if ( v128 )
              WfpAleDereferenceEndpoint(v163, 2LL);
            goto LABEL_174;
          }
          AleAcquireEndpointLockEx(SpinLock, &LockHandle);
          v164 = *((_QWORD *)&v61[37].Next + 1);
          v165 = v61[38].Next;
          if ( *(PSLIST_ENTRY *)(v164 + 8) == (PSLIST_ENTRY)(&v61[37].Next + 1)
            && v165->Next == (_SLIST_ENTRY *)(&v61[37].Next + 1) )
          {
            v165->Next = (_SLIST_ENTRY *)v164;
            *(_QWORD *)(v164 + 8) = v165;
            _InterlockedAnd((volatile signed __int32 *)&v61[3], 0xFFFDFFFF);
            AleReleaseEndpointLock(v163, &LockHandle);
            goto LABEL_264;
          }
LABEL_300:
          __fastfail(3u);
        }
      }
      else
      {
        v35 = KfdAleInitializeFlowTable(&v61[4].Next + 1, 0LL);
        if ( !v35 )
          goto LABEL_119;
      }
      v129 = 1;
      v128 = 1;
      v65 = 1;
      goto LABEL_252;
    }
    if ( (v205[6] & 0x8000) != 0 )
    {
      if ( gAleDebugEnabled )
      {
        v152 = *((_QWORD *)&v61[9].Next + 1);
        if ( v152 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedAdd((volatile signed __int32 *)(v152 + 16), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v61[9].Next + 1) + 48LL), 1u);
        }
      }
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v61[8], 2LL) )
        goto LABEL_56;
    }
    else if ( !(unsigned __int8)WfpAleReferenceEndpoint(v61, 4LL) )
    {
      goto LABEL_56;
    }
    v65 = 0;
    if ( ((__int64)v61[3].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v61[34],
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v153) >> 64) >> 11);
    if ( !*((_QWORD *)&v61[15].Next + 1) && v205[31] )
    {
      *((_QWORD *)&v61[15].Next + 1) = v205[31];
      *(_QWORD *)(v190 + 248) = 0LL;
    }
    goto LABEL_172;
  }
  v26 = v25 << 7;
  v27 = (char *)V4AddressLookasideList + v26 + 64;
  if ( !v27[112] )
    PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)V4AddressLookasideList + v26 + 64);
  ++*((_DWORD *)v27 + 5);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  ListEntry = v28;
  if ( !v28 )
  {
    ++*((_DWORD *)v27 + 6);
    v28 = (_SLIST_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v27 + 6))(
                            *((unsigned int *)v27 + 9),
                            *((unsigned int *)v27 + 11),
                            *((unsigned int *)v27 + 10),
                            v27);
    ListEntry = v28;
  }
  v30 = v28;
  if ( v28
    || (v135 = WfpReportSysErrorAsNtStatus(v29, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL),
        (v35 = v135) == 0) )
  {
    v31 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v32 = (char *)V4AddressLookasideList + v31 + 64;
    if ( !v32[112] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)V4AddressLookasideList + v31 + 64);
    ++*((_DWORD *)v32 + 5);
    v189 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v32);
    v34 = v189;
    if ( !v189 )
    {
      ++*((_DWORD *)v32 + 6);
      v34 = (_SLIST_ENTRY *)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v32 + 6))(
                              *((unsigned int *)v32 + 9),
                              *((unsigned int *)v32 + 11),
                              *((unsigned int *)v32 + 10),
                              v32);
      v189 = v34;
    }
    if ( v34 )
    {
      v35 = 0LL;
LABEL_18:
      v36 = v195;
      v37 = ListEntry;
      LODWORD(ListEntry->Next) = ***(_DWORD ***)(v195 + 16);
      LODWORD(v34->Next) = a7->Next;
      LODWORD(v205[61]) = 4;
      goto LABEL_19;
    }
    v94 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v35 = v94;
    if ( !v94 )
    {
      v34 = v189;
      goto LABEL_18;
    }
LABEL_202:
    WfpReportError(v94, "WfpAllocateFromPerProcessorLookasideList");
LABEL_203:
    v30 = ListEntry;
    goto LABEL_204;
  }
LABEL_208:
  WfpReportError(v135, "WfpAllocateFromPerProcessorLookasideList");
LABEL_204:
  if ( a2 == 2 )
  {
    if ( v30 )
    {
      LODWORD(v132) = HIDWORD(KeGetPcr()[1].LockArray);
      ListIndex = PplpRetrieveListIndex(V4AddressLookasideList, v132);
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(ListEntry, ListIndex);
      }
    }
    v176 = v189;
    if ( v189 )
    {
      v177 = V4AddressLookasideList;
      goto LABEL_310;
    }
  }
  else
  {
    if ( v30 )
    {
      LODWORD(v132) = HIDWORD(KeGetPcr()[1].LockArray);
      v178 = PplpRetrieveListIndex(V6AddressLookasideList, v132);
      ++*(_DWORD *)(v178 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v178) < *(_WORD *)(v178 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v178, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v178 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v178 + 56))(ListEntry, v178);
      }
    }
    v176 = v189;
    if ( v189 )
    {
      v177 = V6AddressLookasideList;
LABEL_310:
      LODWORD(v132) = HIDWORD(KeGetPcr()[1].LockArray);
      v179 = PplpRetrieveListIndex(v177, v132);
      ++*(_DWORD *)(v179 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v179) < *(_WORD *)(v179 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v179, v176);
      }
      else
      {
        v180 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v179 + 56);
        ++*(_DWORD *)(v179 + 32);
        v180(v176, v179);
      }
    }
  }
LABEL_178:
  if ( v35 )
LABEL_313:
    WfpReportError(v35, "WfpAleInsertRemoteEndpoint");
  return v35;
}
