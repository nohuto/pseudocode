/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0069D88
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleAuthorizePort @ 0x1C004BC98 (WfpAleAuthorizePort.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IppValidatePath @ 0x1C005BB84 (IppValidatePath.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     AleCacheConnectBypass @ 0x1C008506C (AleCacheConnectBypass.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00E16C6 (WfpQueryForSingleProfile.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0163CF8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01672F0 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01674EC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016F80C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0170CCC (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        void *a10,
        __int64 a11)
{
  unsigned __int16 v12; // cx
  __int64 v13; // r10
  __int64 Pool2; // rsi
  __int64 v15; // r13
  __int64 v16; // r12
  __int64 v17; // rax
  bool v18; // zf
  KSPIN_LOCK v19; // rax
  __int64 v20; // rdx
  volatile signed __int32 *v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rsi
  int v24; // edx
  _DWORD *v25; // rcx
  ULONG_PTR v26; // r8
  _RTL_DYNAMIC_HASH_TABLE *v27; // rcx
  __int64 v28; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v29; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v32; // r9
  unsigned __int32 v33; // edx
  __int64 v34; // rdi
  __int64 v35; // rcx
  unsigned __int16 v36; // r15
  int v37; // edx
  KSPIN_LOCK v38; // rcx
  _QWORD *v39; // rdx
  void *v40; // rax
  void *v41; // rcx
  __int64 v42; // rax
  void *v43; // rax
  void *v44; // xmm1_8
  __int64 v45; // rdi
  __int64 v46; // r14
  KIRQL v47; // al
  unsigned int LockArray_high; // r15d
  __int64 v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // r15
  __int16 v52; // cx
  unsigned __int16 v53; // ax
  _DWORD *v54; // rax
  __int64 v55; // rdi
  __int64 v56; // r14
  int v57; // edx
  _DWORD *v58; // rcx
  int v59; // eax
  int v60; // r15d
  int v61; // edi
  __int64 v62; // rax
  KSPIN_LOCK v63; // rax
  int v64; // eax
  unsigned __int64 v65; // r14
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdi
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  KSPIN_LOCK v80; // rax
  const char *v81; // rdx
  int v82; // eax
  __int64 v83; // rcx
  volatile signed __int32 *v84; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  PVOID v88; // rcx
  int v89; // r13d
  int cbDest; // [rsp+20h] [rbp-110h]
  char v91[2]; // [rsp+B4h] [rbp-7Ch] BYREF
  __int16 v92; // [rsp+B6h] [rbp-7Ah]
  KIRQL NewIrql; // [rsp+B8h] [rbp-78h]
  char v94; // [rsp+B9h] [rbp-77h]
  unsigned __int16 v95; // [rsp+BAh] [rbp-76h]
  int v96; // [rsp+BCh] [rbp-74h]
  __int64 v97; // [rsp+C0h] [rbp-70h]
  __int64 v98; // [rsp+C8h] [rbp-68h]
  unsigned __int16 *v99; // [rsp+D0h] [rbp-60h]
  int v100; // [rsp+D8h] [rbp-58h] BYREF
  int v101; // [rsp+DCh] [rbp-54h] BYREF
  int v102; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v103; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-40h]
  __int64 v105; // [rsp+F8h] [rbp-38h] BYREF
  PVOID Context; // [rsp+100h] [rbp-30h] BYREF
  __int64 v107; // [rsp+108h] [rbp-28h] BYREF
  __int64 v108; // [rsp+110h] [rbp-20h]
  __int128 v109; // [rsp+118h] [rbp-18h] BYREF
  __int128 v110; // [rsp+128h] [rbp-8h] BYREF
  __int128 v111; // [rsp+138h] [rbp+8h]
  __int128 v112; // [rsp+148h] [rbp+18h] BYREF
  void *v113; // [rsp+158h] [rbp+28h] BYREF
  __int64 v114; // [rsp+160h] [rbp+30h] BYREF
  __int64 v115; // [rsp+168h] [rbp+38h]
  KSPIN_LOCK v116; // [rsp+170h] [rbp+40h]
  __int64 v117; // [rsp+178h] [rbp+48h] BYREF
  __int128 v118; // [rsp+180h] [rbp+50h] BYREF
  __int128 v119; // [rsp+190h] [rbp+60h]
  __int128 v120; // [rsp+1A0h] [rbp+70h]
  void *v121; // [rsp+1B0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v123; // [rsp+1D0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v124; // [rsp+1E8h] [rbp+B8h] BYREF
  int v125[4]; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v126[2]; // [rsp+210h] [rbp+E0h]
  __int64 v127; // [rsp+220h] [rbp+F0h]

  v12 = a5;
  v13 = a4;
  Context = a10;
  Pool2 = 0LL;
  v103 = a6;
  v15 = 0LL;
  v16 = 0LL;
  v97 = a4;
  v92 = a3;
  v98 = a2;
  v91[0] = 0;
  LOWORD(v96) = 0;
  *(_QWORD *)&v109 = 0LL;
  DWORD2(v109) = 0;
  v107 = 0LL;
  LODWORD(v108) = 0;
  v118 = 0LL;
  v121 = 0LL;
  v119 = 0LL;
  v127 = 0LL;
  v120 = 0LL;
  v104 = 0LL;
  *(_OWORD *)v125 = 0LL;
  v114 = 0LL;
  *(_OWORD *)v126 = 0LL;
  if ( dword_1C021A840 )
  {
    v17 = KeQueryInterruptTimePrecise(&v114);
    a2 = v98;
    v13 = v97;
    v12 = a5;
  }
  else
  {
    v17 = MEMORY[0xFFFFF78000000008];
  }
  v115 = v17;
  v101 = 0;
  v100 = 0;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
  v18 = *((_DWORD *)SpinLock + 170) == 1;
  *((_QWORD *)SpinLock + 46) = 0LL;
  *((_QWORD *)SpinLock + 48) = 0LL;
  *((_QWORD *)SpinLock + 50) = 0LL;
  if ( v18 || (v19 = *((_QWORD *)SpinLock + 68)) != 0 && *(_DWORD *)(v19 + 680) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, v13, v12);
  v20 = SpinLock[30];
  v95 = SpinLock[30];
  if ( !a11 )
  {
LABEL_9:
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x100000u);
    v21 = (volatile signed __int32 *)(SpinLock + 26);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v94 = *(_BYTE *)(v98 + 24);
    v22 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v23 = v22 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + endpointHandleTable + 64), &LockHandle);
    v24 = 0;
    if ( *(int *)(v23 + 72) >= 0 )
    {
      v25 = (_DWORD *)(v23 + 128);
      do
      {
        while ( *v25 )
          ;
        ++v24;
        v25 += 16;
      }
      while ( v24 <= *(_DWORD *)(v23 + 72) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 67,
            *(_QWORD *)(v22 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v22 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      *((_QWORD *)SpinLock + 66) = *((_QWORD *)SpinLock + 67);
      v26 = *((_QWORD *)SpinLock + 66);
      v27 = (_RTL_DYNAMIC_HASH_TABLE *)(v22 + endpointHandleTable + 384);
      if ( !v26 )
      {
        *((_QWORD *)SpinLock + 66) = -1LL;
        v26 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v27, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 256), v26, 0LL) )
      {
        v73 = WfpReportSysErrorAsNtStatus(v28, (int)"RtlCreateHashTable", -1073741801);
        if ( v73 )
          WfpReportError(v73, "WfpHashtableInsert");
      }
      v29 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v22);
      TableSize = v29->TableSize;
      NumEntries = v29->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v29) && NumEntries > 3 * v29->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v29) && NumEntries < v29->TableSize )
          ;
      }
      if ( gAleDebugEnabled )
      {
        v80 = *((_QWORD *)SpinLock + 19);
        if ( v80 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v80 + 60));
      }
      v99 = SpinLock + 64;
      v32 = *((_BYTE *)SpinLock + 133);
      do
        v33 = *(_DWORD *)v99;
      while ( (*(_DWORD *)v99 & 2) == 0
           && ((v33 & 1) != 0 || !v32 && v33 >= 4)
           && v33 != _InterlockedCompareExchange((volatile signed __int32 *)v99, v33 + 4, v33) );
      v15 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v116 = *((_QWORD *)SpinLock + 67);
    v34 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 344LL, 1886418758LL);
    if ( !Pool2 )
      v34 = WfpReportSysErrorAsNtStatus(v35, (int)"ExAllocatePool2", -1073741801);
    if ( v34 )
    {
      v81 = "WfpPoolAllocNonPaged";
    }
    else
    {
      v36 = 48;
      if ( v95 == 2 )
      {
        v96 = 48;
        if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*((_DWORD *)SpinLock + 12) & 0x4000) == 0 )
        {
          SpinLock[208] = 48;
          KfdGetLayerCacheEpoch(48LL, SpinLock + 204);
          _InterlockedIncrement(&dword_1C0223090);
          goto LABEL_71;
        }
        *(_QWORD *)(Pool2 + 56) = &dword_1C022308C;
        v99 = (unsigned __int16 *)")";
        *(_QWORD *)(Pool2 + 48) = &dword_1C0223090;
        v37 = 3;
        LODWORD(v109) = 3;
        DWORD2(v109) = _byteswap_ulong(***(_DWORD ***)(v98 + 16));
        LODWORD(v108) = _byteswap_ulong(*(_DWORD *)v97);
      }
      else
      {
        LOWORD(v96) = 50;
        if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 12) & 0x4000) == 0 )
        {
          SpinLock[208] = 50;
          KfdGetLayerCacheEpoch(50LL, SpinLock + 204);
          _InterlockedIncrement(&dword_1C02230B4);
          goto LABEL_71;
        }
        v37 = 11;
        *(_QWORD *)(Pool2 + 56) = &dword_1C02230B0;
        *(_QWORD *)(Pool2 + 48) = &dword_1C02230B4;
        v99 = (unsigned __int16 *)&unk_1C01E2C12;
        LODWORD(v109) = 11;
        v71 = **(_QWORD **)(v98 + 16);
        v108 = v97;
        *((_QWORD *)&v109 + 1) = v71;
      }
      v18 = (*((_DWORD *)SpinLock + 12) & 0x200) == 0;
      LODWORD(v107) = v37;
      if ( v18 )
      {
        v34 = InitializeEndpointContextFromParentContext((char *)SpinLock);
        if ( v34 )
          goto LABEL_71;
        v21 = (volatile signed __int32 *)(SpinLock + 26);
      }
      if ( !SpinLock[31] )
      {
        v82 = WfpAleAuthorizePort(
                (__int64)SpinLock,
                v98,
                v92,
                SpinLock[30],
                cbDest,
                0LL,
                0LL,
                *((_QWORD *)SpinLock + 44));
        if ( v82 )
        {
          v59 = WfpReportSysErrorAsNtStatus(v83, (int)"WFP_ERROR_NONE", v82);
          goto LABEL_70;
        }
      }
      v38 = *((_QWORD *)SpinLock + 60);
      v39 = (_QWORD *)*((_QWORD *)SpinLock + 61);
      LODWORD(v113) = 0;
      v18 = SpinLock[30] == 2;
      v111 = 0LL;
      if ( !v18 )
        v36 = 50;
      v102 = 0;
      WORD4(v111) = __ROR2__(a5, 8);
      BYTE10(v111) = *((_BYTE *)SpinLock + 40);
      v110 = 0LL;
      v112 = 0LL;
      *((_QWORD *)&v110 + 1) = *(_QWORD *)(v38 + 16);
      LODWORD(v110) = *(unsigned __int16 *)(v38 + 10);
      *(_QWORD *)&v111 = *(_QWORD *)((char *)v39 + 20);
      v40 = &gAleNullSid;
      v41 = (void *)v39[33];
      v113 = 0LL;
      DWORD2(v112) = 0;
      if ( v41 )
        v40 = v41;
      *(_QWORD *)&v112 = v40;
      v42 = v39[18];
      if ( v42 && (v34 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), (char *)&v112 + 8)) != 0
        || (v34 = KfdCheckConnectBypass(v36, &v110, &v102, v125)) != 0 )
      {
        v43 = v113;
      }
      else
      {
        if ( !v102 )
        {
          HIDWORD(v126[1]) |= 8u;
          v125[0] = 7;
        }
        v43 = 0LL;
        v118 = v110;
        v119 = v111;
        v44 = v113;
        v120 = v112;
        v113 = 0LL;
        v121 = v44;
      }
      if ( v43 )
      {
        WfpPoolFree(&v113);
        v113 = 0LL;
        DWORD2(v112) = 0;
      }
      if ( !v34 )
      {
        v45 = v103;
        v15 = 0LL;
        v104 = 0LL;
        if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v103 + 8LL) + 20LL) != *(_DWORD *)(v103 + 24) )
          IppValidatePath((__int64 *)v103);
        v46 = **(_QWORD **)(*(_QWORD *)v45 + 8LL) + 768LL;
        v47 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        NewIrql = v47;
        v49 = ((*(_DWORD *)(v46 + 8) & LockArray_high) + 1LL) << 6;
        memset(&v123, 0, sizeof(v123));
        _InterlockedIncrement((volatile signed __int32 *)(v49 + v46));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v49 + v46));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v123);
          _InterlockedIncrement((volatile signed __int32 *)(v49 + v46));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v123);
        }
        v50 = *(_QWORD *)(v103 + 168);
        if ( v50 )
        {
          if ( *(_DWORD *)v50 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v50 + 32), 1);
          }
          else if ( *(_DWORD *)v50 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v50 + 4));
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v46 + 8)) + 1LL) << 6) + v46));
        KeLowerIrql(NewIrql);
        if ( v50 )
        {
          v15 = *(_QWORD *)(v50 + 8);
          v104 = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
          v16 = v50;
        }
        v51 = v98;
        v52 = v92;
        *(_QWORD *)(Pool2 + 40) = TcpCreateAndConnectTcbInspectConnectComplete;
        *(_QWORD *)(Pool2 + 32) = a8;
        v53 = v95;
        *(_WORD *)(Pool2 + 216) = v95;
        v18 = v53 == 2;
        v54 = (_DWORD *)v97;
        *(_DWORD *)(Pool2 + 12) = 2;
        *(_QWORD *)(Pool2 + 16) = SpinLock;
        *(_QWORD *)(Pool2 + 224) = v51;
        *(_WORD *)(Pool2 + 232) = v52;
        if ( v18 )
          *(_DWORD *)(Pool2 + 234) = *v54;
        else
          *(_OWORD *)(Pool2 + 234) = *(_OWORD *)v54;
        *(_WORD *)(Pool2 + 250) = a5;
        *(_QWORD *)(Pool2 + 72) = v115;
        *(_QWORD *)(Pool2 + 24) = WfpAlepAuthorizeConnectCompletion;
        *(_QWORD *)(Pool2 + 256) = v15;
        *(_QWORD *)(Pool2 + 264) = v16;
        *(_BYTE *)(Pool2 + 80) = 1;
        memset(&v124, 0, sizeof(v124));
        v55 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v56 = v55 + endpointHandleTable;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v55 + endpointHandleTable + 64), &v124);
        v57 = 0;
        if ( *(int *)(v56 + 72) >= 0 )
        {
          v58 = (_DWORD *)(v56 + 128);
          do
          {
            while ( *v58 )
              ;
            ++v57;
            v58 += 16;
          }
          while ( v57 <= *(_DWORD *)(v56 + 72) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)SpinLock + 67,
                *(_QWORD *)(v55 + endpointHandleTable + 424),
                0LL) )
        {
          *(_QWORD *)(v55 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
          *((_QWORD *)SpinLock + 66) = *((_QWORD *)SpinLock + 67);
          WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)(v55 + endpointHandleTable + 384),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(SpinLock + 256));
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v55 + endpointHandleTable + 384));
          WfpAleReferenceEndpoint((__int64)SpinLock, 15);
        }
        KeReleaseInStackQueuedSpinLock(&v124);
        v21 = (volatile signed __int32 *)(SpinLock + 26);
        v34 = WfpAlepAuthorizeConnect(
                (__int64)SpinLock,
                v96,
                v99,
                v51,
                &v109,
                v92,
                v94,
                *(_QWORD *)(*(_QWORD *)(v51 + 8) + 16LL),
                v97,
                &v107,
                a5,
                v16,
                v15,
                Pool2,
                v125[0] == 4098,
                a9,
                v116,
                v91,
                Context,
                v125,
                &v101,
                &v100);
        if ( v34 )
          goto LABEL_71;
        _InterlockedIncrement(*(volatile signed __int32 **)(Pool2 + 48));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            SpinLock);
        }
        v59 = AleCacheConnectBypass((HIDWORD(v126[1]) >> 4) & 1, (unsigned __int16)v96, SpinLock, &v118);
        v21 = (volatile signed __int32 *)(SpinLock + 26);
LABEL_70:
        LODWORD(v34) = v59;
        goto LABEL_71;
      }
      v81 = "CheckConnectBypass";
    }
    WfpReportError(v34, v81);
    goto LABEL_71;
  }
  v21 = (volatile signed __int32 *)(SpinLock + 26);
  if ( (*((_DWORD *)SpinLock + 13) & 0x2000) != 0 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 56));
    v76 = 80LL;
    v20 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
    if ( (_WORD)v20 != 23 )
      v76 = 76LL;
    v77 = OriginalRedirectRecordInList + v76;
  }
  else
  {
    v77 = v97;
  }
  v78 = WfpAleValidateRemoteAddressAndProxyInRecord(v77, v20, a11);
  LODWORD(v34) = v78;
  if ( !v78 )
  {
    if ( !*((_QWORD *)SpinLock + 90) )
    {
      NetioNrtReferenceRecord(a11, v79, 0LL);
      *((_QWORD *)SpinLock + 90) = a11;
    }
    goto LABEL_9;
  }
  do
  {
LABEL_71:
    v60 = v34;
    if ( v91[0] )
    {
      v60 = 259;
      goto LABEL_103;
    }
    if ( (int)v34 < 0 )
    {
      v84 = &dword_1C022308C;
      if ( v95 != 2 )
        v84 = &dword_1C02230B0;
      _InterlockedIncrement(v84);
      v125[0] = 4097;
    }
    else
    {
      v61 = 0;
      if ( v15 )
      {
        v62 = *(_QWORD *)(v15 + 48);
        Context = 0LL;
        if ( *(_DWORD *)(v62 + 20) == 131 )
        {
          if ( v16 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v98,
                                                   0,
                                                   v16,
                                                   (__int64)&Context,
                                                   0LL);
            v88 = Context;
            v89 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v61 = *((_DWORD *)Context + 14);
              IppDereferenceInterface(Context);
            }
            if ( v89 == -1073741802 || v89 == -1073741267 )
            {
              LOBYTE(v87) = 1;
              IppResolveNeighbor(v16, 0LL, v87, 0LL);
            }
            v15 = v104;
            if ( !v61 && *(_DWORD *)(*(_QWORD *)(v104 + 48) + 24LL) == 14 )
              v61 = WfpQueryForSingleProfile(v88, v86, 0LL);
          }
        }
        else
        {
          v61 = *(_DWORD *)(v15 + 56);
        }
        v63 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v63 = 0LL;
      }
      *((_QWORD *)SpinLock + 39) = 0LL;
      *((_QWORD *)SpinLock + 40) = 0LL;
      *((_QWORD *)SpinLock + 41) = 0LL;
      *((_QWORD *)SpinLock + 42) = 0LL;
      *((_QWORD *)SpinLock + 38) = v63;
      SpinLock[160] = 257;
      *((_DWORD *)SpinLock + 81) = v61;
      *((_DWORD *)SpinLock + 83) = v61;
      v64 = *((_DWORD *)SpinLock + 102);
      *((_BYTE *)SpinLock + 328) |= 1u;
      *((_DWORD *)SpinLock + 84) = v64;
      if ( !v15 )
        _InterlockedOr(v21, 0x8000u);
      if ( v60 == 259 )
        goto LABEL_103;
    }
    v18 = (*((_DWORD *)SpinLock + 12) & 0x200) == 0;
    v103 = 0LL;
    v105 = 0LL;
    if ( !v18 )
      break;
    v72 = InitializeEndpointContextFromParentContext((char *)SpinLock);
    LODWORD(v34) = v72;
  }
  while ( v72 );
  LODWORD(v65) = 0;
  v117 = 0LL;
  if ( dword_1C021A840 && qword_1C0221AB0 )
  {
    if ( !Pool2 )
      goto LABEL_87;
    if ( !*(_BYTE *)(Pool2 + 81) )
    {
      v66 = KeQueryInterruptTimePrecise(&v117);
      v67 = *(_QWORD *)(Pool2 + 72);
      if ( v66 > v67 )
        v65 = (v66 - v67) / 0xA;
LABEL_87:
      v69 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
      if ( v69 || (v74 = WfpReportSysErrorAsNtStatus(v68, (int)"ExAllocatePool2", -1073741801)) == 0 )
      {
        *(_DWORD *)v69 = 0;
        *(_BYTE *)(v69 + 4) = 5;
        *(_DWORD *)(v69 + 8) = v65;
        NetioInsertWorkQueue(&unk_1C0221A90, v69 + 16);
      }
      else
      {
        WfpReportError(v74, "WfpPoolAllocNonPaged");
      }
    }
  }
  if ( v125[0] == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v103, &v105);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v96,
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
        SpinLock[30],
        v98,
        v92,
        v97,
        a5,
        SpinLock[20],
        *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
        v103,
        v105,
        v126[0],
        v125[0],
        v101,
        v100,
        a9);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v103, &v105);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v96,
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 60) + 10LL),
      SpinLock[30],
      v98,
      v92,
      v97,
      a5,
      SpinLock[20],
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 32LL),
      v103,
      v105,
      v126[0],
      v125[0],
      v101,
      v100,
      a9);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 152) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 152), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      goto LABEL_96;
    }
LABEL_171:
    KeBugCheck(0x1Cu);
  }
LABEL_96:
  if ( v16 )
  {
    if ( *(_DWORD *)v16 == 1634496585 )
    {
      IppDereferenceLocalAddress(v16);
    }
    else if ( *(_DWORD *)v16 == 1701736521 )
    {
      if ( *(_DWORD *)(v16 + 4) == 2 && (*(_BYTE *)(v16 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 344LL) + 56LL));
      }
      if ( *(int *)(v16 + 4) <= 0 )
        goto LABEL_171;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v16);
    }
  }
LABEL_103:
  if ( Pool2 )
    ExFreePoolWithTag((PVOID)Pool2, 0);
  if ( v121 )
  {
    WfpPoolFree(&v121);
    v121 = 0LL;
    DWORD2(v120) = 0;
  }
  if ( v60 < 0 )
    WfpReportStatus((unsigned int)v60, "WfpAleAuthorizeConnect", 1245LL);
  return (unsigned int)v60;
}
