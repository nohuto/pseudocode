/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0049DAC
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     AleCacheConnectBypass @ 0x1C0047064 (AleCacheConnectBypass.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0154EC0 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleAuthorizePort @ 0x1C0158140 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C0158B3C (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C0158D34 (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0161464 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        unsigned __int16 *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        void *a10,
        __int64 a11)
{
  _DWORD *v11; // r12
  unsigned __int16 v13; // cx
  __int64 v15; // r8
  __int64 Pool2; // rsi
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // rax
  bool v20; // zf
  KSPIN_LOCK v21; // rax
  __int64 v22; // rdx
  int v23; // r14d
  __int64 v24; // rdi
  __int64 v25; // rsi
  int v26; // edx
  _DWORD *v27; // rcx
  ULONG_PTR v28; // r8
  _RTL_DYNAMIC_HASH_TABLE *v29; // rcx
  __int64 v30; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v31; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  __int64 v34; // rdi
  char v35; // r9
  unsigned __int32 v36; // edx
  __int64 v37; // rcx
  unsigned __int16 v38; // r14
  int v39; // edx
  __int64 v40; // rax
  KSPIN_LOCK v41; // rcx
  _QWORD *v42; // rdx
  void *v43; // rax
  void *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // xmm1_8
  __int64 v48; // rdx
  __int64 v49; // r14
  KIRQL v50; // al
  unsigned int LockArray_high; // r12d
  __int64 v52; // rdi
  __int64 v53; // rdi
  __int64 v54; // rdi
  unsigned __int16 v55; // cx
  _DWORD *v56; // r12
  __int64 v57; // rdi
  __int64 v58; // r14
  int v59; // edx
  _DWORD *v60; // rcx
  unsigned __int16 v61; // r12
  __int64 v62; // rax
  unsigned int v63; // r12d
  int v64; // edi
  __int64 v65; // rax
  KSPIN_LOCK v66; // rax
  int v67; // eax
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // rax
  int v74; // eax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rax
  KSPIN_LOCK v84; // rax
  __int64 v85; // rax
  unsigned int v86; // eax
  __int64 v87; // rcx
  volatile signed __int32 *v88; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v90; // rdx
  __int64 v91; // r8
  PVOID v92; // rcx
  int v93; // r14d
  __int64 v94; // [rsp+40h] [rbp-F0h]
  char v95[2]; // [rsp+B4h] [rbp-7Ch] BYREF
  unsigned __int16 v96; // [rsp+B6h] [rbp-7Ah]
  __int64 v97; // [rsp+B8h] [rbp-78h]
  KIRQL NewIrql; // [rsp+C0h] [rbp-70h]
  char v99; // [rsp+C1h] [rbp-6Fh]
  unsigned __int16 v100; // [rsp+C2h] [rbp-6Eh]
  int v101; // [rsp+C4h] [rbp-6Ch]
  unsigned __int32 *v102; // [rsp+C8h] [rbp-68h]
  int v103; // [rsp+D0h] [rbp-60h] BYREF
  int v104; // [rsp+D4h] [rbp-5Ch] BYREF
  int v105; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v107; // [rsp+E8h] [rbp-48h]
  __int64 v108; // [rsp+F0h] [rbp-40h] BYREF
  PVOID Context; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v110; // [rsp+100h] [rbp-30h] BYREF
  __int64 v111; // [rsp+108h] [rbp-28h]
  __int64 v112; // [rsp+110h] [rbp-20h] BYREF
  __int64 v113; // [rsp+118h] [rbp-18h]
  __int128 v114; // [rsp+120h] [rbp-10h] BYREF
  __int128 v115; // [rsp+130h] [rbp+0h]
  __int128 v116; // [rsp+140h] [rbp+10h] BYREF
  __int64 v117; // [rsp+150h] [rbp+20h] BYREF
  __int64 v118; // [rsp+158h] [rbp+28h] BYREF
  __int64 v119; // [rsp+160h] [rbp+30h]
  __int64 v120; // [rsp+168h] [rbp+38h]
  __int64 v121; // [rsp+170h] [rbp+40h] BYREF
  __int128 v122; // [rsp+178h] [rbp+48h] BYREF
  __int128 v123; // [rsp+188h] [rbp+58h]
  __int128 v124; // [rsp+198h] [rbp+68h]
  __int64 v125; // [rsp+1A8h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v127; // [rsp+1C8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+1E0h] [rbp+B0h] BYREF
  int v129[4]; // [rsp+1F8h] [rbp+C8h] BYREF
  __int64 v130[2]; // [rsp+208h] [rbp+D8h]
  __int64 v131; // [rsp+218h] [rbp+E8h]

  v11 = a6;
  v13 = a5;
  Context = a10;
  v96 = a3;
  v15 = 0LL;
  Pool2 = 0LL;
  v107 = a4;
  v17 = 0LL;
  v97 = a2;
  v18 = 0LL;
  v106 = (__int64)a6;
  v95[0] = 0;
  LOWORD(v101) = 0;
  v112 = 0LL;
  LODWORD(v113) = 0;
  v110 = 0LL;
  LODWORD(v111) = 0;
  v122 = 0LL;
  v125 = 0LL;
  v123 = 0LL;
  v131 = 0LL;
  v124 = 0LL;
  v118 = 0LL;
  *(_OWORD *)v129 = 0LL;
  *(_OWORD *)v130 = 0LL;
  if ( dword_1C0211880 )
  {
    v19 = KeQueryInterruptTimePrecise(&v118);
    a2 = v97;
    v15 = 0LL;
    v13 = a5;
  }
  else
  {
    v19 = MEMORY[0xFFFFF78000000008];
  }
  v119 = v19;
  v104 = 0;
  v103 = 0;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
  v20 = *((_DWORD *)SpinLock + 170) == 1;
  *((_QWORD *)SpinLock + 46) = 0LL;
  *((_QWORD *)SpinLock + 48) = 0LL;
  *((_QWORD *)SpinLock + 50) = 0LL;
  if ( v20 || (v21 = *((_QWORD *)SpinLock + 68)) != 0 && *(_DWORD *)(v21 + 680) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, a4, v13);
  v22 = SpinLock[30];
  v100 = SpinLock[30];
  if ( a11 )
  {
    if ( (*((_DWORD *)SpinLock + 13) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 56), v22, v15);
      v79 = 80LL;
      v22 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v22 != 23 )
        v79 = 76LL;
      v80 = OriginalRedirectRecordInList + v79;
    }
    else
    {
      v80 = a4;
    }
    v81 = WfpAleValidateRemoteAddressAndProxyInRecord(v80, v22, a11);
    LODWORD(v34) = v81;
    if ( v81 )
      goto LABEL_111;
    if ( !*((_QWORD *)SpinLock + 90) )
    {
      NetioNrtReferenceRecord(a11, v82, 0LL);
      *((_QWORD *)SpinLock + 90) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x100000u);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80u);
  v23 = v97;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v99 = *(_BYTE *)(v97 + 24);
  v24 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v25 = v24 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v24 + endpointHandleTable + 64), &LockHandle);
  v26 = 0;
  if ( *(int *)(v25 + 72) >= 0 )
  {
    v27 = (_DWORD *)(v25 + 128);
    do
    {
      while ( *v27 )
        ;
      ++v26;
      v27 += 16;
    }
    while ( v26 <= *(_DWORD *)(v25 + 72) );
  }
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)SpinLock + 67,
         *(_QWORD *)(v24 + endpointHandleTable + 424),
         0LL) )
  {
    LODWORD(v34) = 0;
  }
  else
  {
    *(_QWORD *)(v24 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 66) = *((_QWORD *)SpinLock + 67);
    v28 = *((_QWORD *)SpinLock + 66);
    v29 = (_RTL_DYNAMIC_HASH_TABLE *)(v24 + endpointHandleTable + 384);
    if ( !v28 )
    {
      *((_QWORD *)SpinLock + 66) = -1LL;
      v28 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v29, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 256), v28, 0LL) )
    {
      v83 = WfpReportSysErrorAsNtStatus(v30, "RtlCreateHashTable", 3221225495LL);
      if ( v83 )
        WfpReportError(v83, "WfpHashtableInsert");
    }
    v31 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v24);
    TableSize = v31->TableSize;
    NumEntries = v31->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v31) && NumEntries > 3 * v31->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v31) && NumEntries < v31->TableSize )
        ;
    }
    LODWORD(v34) = 0;
    if ( gAleDebugEnabled )
    {
      v84 = *((_QWORD *)SpinLock + 19);
      if ( v84 != 0xBADBADFABADBADFAuLL )
        _InterlockedIncrement((volatile signed __int32 *)(v84 + 60));
    }
    v102 = (unsigned __int32 *)(SpinLock + 64);
    v35 = *((_BYTE *)SpinLock + 133);
    do
      v36 = *v102;
    while ( (*v102 & 2) == 0
         && ((v36 & 1) != 0 || !v35 && v36 >= 4)
         && v36 != _InterlockedCompareExchange((volatile signed __int32 *)v102, v36 + 4, v36) );
    v11 = (_DWORD *)v106;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v120 = *((_QWORD *)SpinLock + 67);
  Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
  if ( !Pool2 )
  {
    v85 = WfpReportSysErrorAsNtStatus(v37, "ExAllocatePool2", 3221225495LL);
    LODWORD(v34) = v85;
    if ( v85 )
    {
      WfpReportError(v85, "WfpPoolAllocNonPaged");
      goto LABEL_67;
    }
  }
  v38 = 48;
  if ( v100 == 2 )
  {
    v101 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*((_DWORD *)SpinLock + 12) & 0x4000) == 0 )
    {
      SpinLock[208] = 48;
      KfdGetLayerCacheEpoch(48LL, SpinLock + 204);
      _InterlockedIncrement(&dword_1C0219D70);
LABEL_111:
      v23 = v97;
      goto LABEL_67;
    }
    *(_QWORD *)(Pool2 + 56) = &dword_1C0219D6C;
    v102 = (unsigned __int32 *)")";
    *(_QWORD *)(Pool2 + 48) = &dword_1C0219D70;
    v39 = 3;
    LODWORD(v112) = 3;
    LODWORD(v113) = _byteswap_ulong(***(_DWORD ***)(v97 + 16));
    LODWORD(v111) = _byteswap_ulong(*(_DWORD *)v107);
  }
  else
  {
    LOWORD(v101) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 12) & 0x4000) == 0 )
    {
      SpinLock[208] = 50;
      KfdGetLayerCacheEpoch(50LL, SpinLock + 204);
      _InterlockedIncrement(&dword_1C0219D94);
      goto LABEL_111;
    }
    v39 = 11;
    *(_QWORD *)(Pool2 + 56) = &dword_1C0219D90;
    *(_QWORD *)(Pool2 + 48) = &dword_1C0219D94;
    v102 = (unsigned __int32 *)&unk_1C01D8DF2;
    LODWORD(v112) = 11;
    v76 = **(_QWORD **)(v97 + 16);
    v111 = v107;
    v113 = v76;
  }
  v20 = (*((_DWORD *)SpinLock + 12) & 0x200) == 0;
  LODWORD(v110) = v39;
  if ( v20 )
  {
    v40 = InitializeEndpointContextFromParentContext((char *)SpinLock);
    LODWORD(v34) = v40;
    if ( v40 )
      goto LABEL_111;
  }
  if ( !SpinLock[31] )
  {
    v86 = WfpAleAuthorizePort((_DWORD)SpinLock, v97, v96, SpinLock[30]);
    if ( v86 )
    {
      LODWORD(v34) = WfpReportSysErrorAsNtStatus(v87, "WFP_ERROR_NONE", v86);
      goto LABEL_111;
    }
  }
  v41 = *((_QWORD *)SpinLock + 60);
  v42 = (_QWORD *)*((_QWORD *)SpinLock + 61);
  LODWORD(v117) = 0;
  v20 = SpinLock[30] == 2;
  v115 = 0LL;
  if ( !v20 )
    v38 = 50;
  v105 = 0;
  WORD4(v115) = __ROR2__(a5, 8);
  BYTE10(v115) = *((_BYTE *)SpinLock + 40);
  v114 = 0LL;
  v116 = 0LL;
  *((_QWORD *)&v114 + 1) = *(_QWORD *)(v41 + 16);
  LODWORD(v114) = *(unsigned __int16 *)(v41 + 10);
  *(_QWORD *)&v115 = *(_QWORD *)((char *)v42 + 20);
  v43 = &gAleNullSid;
  v44 = (void *)v42[30];
  v117 = 0LL;
  DWORD2(v116) = 0;
  if ( v44 )
    v43 = v44;
  *(_QWORD *)&v116 = v43;
  v45 = v42[15];
  if ( v45 && (v34 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), (char *)&v116 + 8)) != 0
    || (v34 = KfdCheckConnectBypass(v38, &v114, &v105, v129)) != 0 )
  {
    v46 = v117;
  }
  else
  {
    if ( !v105 )
    {
      HIDWORD(v130[1]) |= 8u;
      v129[0] = 7;
    }
    v46 = 0LL;
    v122 = v114;
    v123 = v115;
    v47 = v117;
    v124 = v116;
    v117 = 0LL;
    v125 = v47;
  }
  if ( v46 )
  {
    WfpPoolFree(&v117);
    v117 = 0LL;
    DWORD2(v116) = 0;
  }
  if ( v34 )
  {
    WfpReportError(v34, "CheckConnectBypass");
    goto LABEL_111;
  }
  v48 = *(_QWORD *)v11;
  v17 = 0LL;
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 20LL) != v11[6] )
  {
    IppValidatePath(v11);
    v48 = *(_QWORD *)v11;
  }
  v49 = **(_QWORD **)(v48 + 8) + 768LL;
  v50 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v52 = LockArray_high & *(_DWORD *)(v49 + 8);
  NewIrql = v50;
  v53 = (v52 + 1) << 6;
  memset(&v127, 0, sizeof(v127));
  _InterlockedIncrement((volatile signed __int32 *)(v53 + v49));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v49) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v53 + v49));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v49, &v127);
    _InterlockedIncrement((volatile signed __int32 *)(v53 + v49));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v127);
  }
  v54 = *(_QWORD *)(v106 + 168);
  if ( v54 )
  {
    if ( *(_DWORD *)v54 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v54 + 32), 1LL);
    }
    else if ( *(_DWORD *)v54 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v54 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v49 + 8)) + 1LL) << 6) + v49));
  KeLowerIrql(NewIrql);
  if ( v54 )
  {
    v17 = *(_QWORD *)(v54 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 152));
    v18 = v54;
  }
  v55 = v100;
  v56 = (_DWORD *)v107;
  *(_QWORD *)(Pool2 + 40) = TcpCreateAndConnectTcbInspectConnectComplete;
  *(_QWORD *)(Pool2 + 32) = a8;
  *(_QWORD *)(Pool2 + 224) = v97;
  *(_WORD *)(Pool2 + 232) = v96;
  *(_DWORD *)(Pool2 + 12) = 2;
  *(_QWORD *)(Pool2 + 16) = SpinLock;
  *(_WORD *)(Pool2 + 216) = v55;
  if ( v55 == 2 )
    *(_DWORD *)(Pool2 + 234) = *v56;
  else
    *(_OWORD *)(Pool2 + 234) = *(_OWORD *)v56;
  *(_WORD *)(Pool2 + 250) = a5;
  *(_QWORD *)(Pool2 + 72) = v119;
  *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizeConnectCompletion;
  *(_QWORD *)(Pool2 + 256) = v17;
  *(_QWORD *)(Pool2 + 264) = v18;
  *(_BYTE *)(Pool2 + 80) = 1;
  memset(&v128, 0, sizeof(v128));
  v57 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v58 = v57 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v57 + endpointHandleTable + 64), &v128);
  v59 = 0;
  if ( *(int *)(v58 + 72) >= 0 )
  {
    v60 = (_DWORD *)(v58 + 128);
    do
    {
      while ( *v60 )
        ;
      ++v59;
      v60 += 16;
    }
    while ( v59 <= *(_DWORD *)(v58 + 72) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 67,
          *(_QWORD *)(v57 + endpointHandleTable + 424),
          0LL) )
  {
    *(_QWORD *)(v57 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 66) = *((_QWORD *)SpinLock + 67);
    WfpHashtableInsert(v57 + endpointHandleTable + 384, SpinLock + 256);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v57 + endpointHandleTable + 384));
    WfpAleReferenceEndpoint(SpinLock, 15LL);
  }
  KeReleaseInStackQueuedSpinLock(&v128);
  v23 = v97;
  v94 = (__int64)v56;
  v61 = v101;
  v62 = WfpAlepAuthorizeConnect(
          (_DWORD)SpinLock,
          (unsigned __int16)v101,
          (_DWORD)v102,
          v97,
          (__int64)&v112,
          v96,
          v99,
          *(_QWORD *)(*(_QWORD *)(v97 + 8) + 16LL),
          v94,
          (__int64)&v110,
          a5,
          v18,
          v17,
          Pool2,
          v129[0] == 4098,
          a9,
          v120,
          (__int64)v95,
          (__int64)Context,
          (__int64)v129,
          (__int64)&v104,
          (__int64)&v103);
  LODWORD(v34) = v62;
  if ( !v62 )
  {
    _InterlockedIncrement(*(volatile signed __int32 **)(Pool2 + 48));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_bc90138baf40303425b9c727e26eee93_Traceguids, SpinLock);
    }
    LODWORD(v34) = AleCacheConnectBypass((HIDWORD(v130[1]) >> 4) & 1, v61, (__int64)SpinLock, (__int64)&v122);
  }
  do
  {
LABEL_67:
    v63 = v34;
    if ( v95[0] )
    {
      v63 = 259;
      goto LABEL_99;
    }
    if ( (int)v34 < 0 )
    {
      v88 = &dword_1C0219D6C;
      if ( v100 != 2 )
        v88 = &dword_1C0219D90;
      _InterlockedIncrement(v88);
      v129[0] = 4097;
    }
    else
    {
      v64 = 0;
      if ( v17 )
      {
        v65 = *(_QWORD *)(v17 + 48);
        Context = 0LL;
        if ( *(_DWORD *)(v65 + 20) == 131 )
        {
          if ( v18 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v17,
                                                   v23,
                                                   0,
                                                   v18,
                                                   (__int64)&Context,
                                                   0LL);
            v92 = Context;
            v93 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v64 = *((_DWORD *)Context + 14);
              IppDereferenceInterface(Context);
            }
            if ( v93 == -1073741802 || v93 == -1073741267 )
            {
              LOBYTE(v91) = 1;
              IppResolveNeighbor(v18, 0LL, v91, 0LL);
            }
            if ( !v64 && *(_DWORD *)(*(_QWORD *)(v17 + 48) + 24LL) == 14 )
              v64 = WfpQueryForSingleProfile(v92, v90);
          }
        }
        else
        {
          v64 = *(_DWORD *)(v17 + 56);
        }
        v66 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        v66 = 0LL;
      }
      *((_QWORD *)SpinLock + 39) = 0LL;
      *((_QWORD *)SpinLock + 40) = 0LL;
      *((_QWORD *)SpinLock + 41) = 0LL;
      *((_QWORD *)SpinLock + 42) = 0LL;
      *((_QWORD *)SpinLock + 38) = v66;
      SpinLock[160] = 257;
      *((_DWORD *)SpinLock + 81) = v64;
      *((_DWORD *)SpinLock + 83) = v64;
      v67 = *((_DWORD *)SpinLock + 102);
      *((_BYTE *)SpinLock + 328) |= 1u;
      *((_DWORD *)SpinLock + 84) = v67;
      if ( !v17 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x8000u);
      if ( v63 == 259 )
        goto LABEL_99;
    }
    v20 = (*((_DWORD *)SpinLock + 12) & 0x200) == 0;
    v106 = 0LL;
    v108 = 0LL;
    if ( !v20 )
      break;
    v77 = InitializeEndpointContextFromParentContext((char *)SpinLock);
    v23 = v97;
    LODWORD(v34) = v77;
  }
  while ( v77 );
  LODWORD(v68) = 0;
  v121 = 0LL;
  if ( dword_1C0211880 && qword_1C02193F0 )
  {
    if ( !Pool2 )
      goto LABEL_83;
    if ( !*(_BYTE *)(Pool2 + 81) )
    {
      v69 = KeQueryInterruptTimePrecise(&v121);
      v70 = *(_QWORD *)(Pool2 + 72);
      if ( v69 > v70 )
        v68 = (v69 - v70) / 0xA;
LABEL_83:
      v72 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
      LODWORD(v73) = 0;
      if ( v72 || (v73 = WfpReportSysErrorAsNtStatus(v71, "ExAllocatePool2", 3221225495LL)) == 0 )
      {
        *(_DWORD *)v72 = v73;
        *(_BYTE *)(v72 + 4) = 5;
        *(_DWORD *)(v72 + 8) = v68;
        NetioInsertWorkQueue(&unk_1C02193D0, v72 + 16);
      }
      else
      {
        WfpReportError(v73, "WfpPoolAllocNonPaged");
      }
    }
  }
  if ( v129[0] == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v106, &v108);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v101,
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
        SpinLock[30],
        v97,
        v96,
        v107,
        a5,
        SpinLock[20],
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
        v106,
        v108,
        v130[0],
        v129[0],
        v104,
        v103,
        a9);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v106, &v108);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v101,
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
      SpinLock[30],
      v97,
      v96,
      v107,
      a5,
      SpinLock[20],
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
      v106,
      v108,
      v130[0],
      v129[0],
      v104,
      v103,
      a9);
  }
  if ( v17 )
  {
    if ( *(int *)(v17 + 152) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 152), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v17 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v17);
      goto LABEL_92;
    }
LABEL_168:
    KeBugCheck(0x1Cu);
  }
LABEL_92:
  if ( v18 )
  {
    if ( *(_DWORD *)v18 == 1634496585 )
    {
      IppDereferenceLocalAddress(v18);
      goto LABEL_99;
    }
    if ( *(_DWORD *)v18 != 1701736521 )
      goto LABEL_99;
    v74 = *(_DWORD *)(v18 + 4);
    if ( v74 == 2 )
    {
      if ( (*(_BYTE *)(v18 + 69) & 9) != 8 )
      {
LABEL_97:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v18);
        goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 344LL) + 56LL));
      v74 = *(_DWORD *)(v18 + 4);
    }
    if ( v74 <= 0 )
      goto LABEL_168;
    goto LABEL_97;
  }
LABEL_99:
  if ( Pool2 )
    ExFreePoolWithTag((PVOID)Pool2, 0);
  if ( v125 )
    WfpPoolFree(&v125);
  return v63;
}
