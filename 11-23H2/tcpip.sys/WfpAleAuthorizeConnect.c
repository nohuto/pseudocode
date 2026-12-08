/*
 * XREFs of WfpAleAuthorizeConnect
 * Callers:
 *     TcpContinueCreateAndConnect
 * Callees:
 *     __security_check_cookie
 *     AleCacheConnectBypass
 *     AleFindOriginalRedirectRecordInList
 *     CarAcquireCacheAwareReference
 *     InitializeEndpointContextFromParentContext
 *     IppCleanupNeighbor
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppResolveNeighbor
 *     IppValidatePath
 *     WfpAleAuditEvent
 *     WfpAleAuthorizePort
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthorizeConnect
 *     WfpAleReferenceEndpoint
 *     WfpAleValidateISCSIEndPoint
 *     WfpAleValidateRemoteAddressAndProxyInRecord
 *     WfpHashtableInsert
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReportError
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WPP_SF_q
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        void *a10,
        KSPIN_LOCK a11)
{
  __int16 v12; // cx
  void *v13; // r10
  char *Pool2; // rsi
  __int64 v15; // r13
  __int64 v16; // r12
  ULONG64 v17; // rax
  bool v18; // zf
  KSPIN_LOCK v19; // rax
  __int16 v20; // dx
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
  __int64 v38; // rax
  KSPIN_LOCK v39; // rcx
  _QWORD *v40; // rdx
  void *v41; // rax
  void *v42; // rcx
  __int64 v43; // rax
  void *v44; // rax
  void *v45; // xmm1_8
  __int64 v46; // rdi
  __int64 v47; // r14
  KIRQL v48; // al
  unsigned int LockArray_high; // r15d
  __int64 v50; // rdi
  __int64 v51; // rdi
  __int64 v52; // r15
  __int16 v53; // cx
  __int16 v54; // ax
  _DWORD *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // r14
  int v58; // edx
  _DWORD *v59; // rcx
  int v60; // eax
  int v61; // r15d
  int v62; // edi
  __int64 v63; // rax
  KSPIN_LOCK v64; // rax
  int v65; // eax
  unsigned __int64 v66; // r14
  ULONG64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  _BYTE *v70; // rdi
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rax
  KSPIN_LOCK v80; // rax
  const char *v81; // rdx
  int v82; // eax
  __int64 v83; // rcx
  volatile signed __int32 *v84; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v86; // rcx
  int v87; // r13d
  int cbDest; // [rsp+20h] [rbp-110h]
  char v89[2]; // [rsp+B4h] [rbp-7Ch] BYREF
  __int16 v90; // [rsp+B6h] [rbp-7Ah]
  KIRQL NewIrql; // [rsp+B8h] [rbp-78h]
  char v92; // [rsp+B9h] [rbp-77h]
  __int16 v93; // [rsp+BAh] [rbp-76h]
  int v94; // [rsp+BCh] [rbp-74h]
  __int64 v95; // [rsp+C0h] [rbp-70h]
  __int64 v96; // [rsp+C8h] [rbp-68h]
  unsigned __int16 *v97; // [rsp+D0h] [rbp-60h]
  int v98; // [rsp+D8h] [rbp-58h] BYREF
  int v99; // [rsp+DCh] [rbp-54h] BYREF
  int v100; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-40h]
  __int64 v103; // [rsp+F8h] [rbp-38h] BYREF
  PVOID Context; // [rsp+100h] [rbp-30h] BYREF
  __int64 v105; // [rsp+108h] [rbp-28h] BYREF
  __int64 v106; // [rsp+110h] [rbp-20h]
  __int128 v107; // [rsp+118h] [rbp-18h] BYREF
  __int128 v108; // [rsp+128h] [rbp-8h] BYREF
  __int128 v109; // [rsp+138h] [rbp+8h]
  __int128 v110; // [rsp+148h] [rbp+18h] BYREF
  void *v111; // [rsp+158h] [rbp+28h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+160h] [rbp+30h] BYREF
  ULONG64 v113; // [rsp+168h] [rbp+38h]
  KSPIN_LOCK v114; // [rsp+170h] [rbp+40h]
  unsigned __int64 v115; // [rsp+178h] [rbp+48h] BYREF
  __int128 v116; // [rsp+180h] [rbp+50h] BYREF
  __int128 v117; // [rsp+190h] [rbp+60h]
  __int128 v118; // [rsp+1A0h] [rbp+70h]
  void *v119; // [rsp+1B0h] [rbp+80h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+88h] BYREF
  _KLOCK_QUEUE_HANDLE v121; // [rsp+1D0h] [rbp+A0h] BYREF
  _KLOCK_QUEUE_HANDLE v122; // [rsp+1E8h] [rbp+B8h] BYREF
  int v123[4]; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v124[2]; // [rsp+210h] [rbp+E0h]
  __int64 v125; // [rsp+220h] [rbp+F0h]

  v12 = a5;
  v13 = (void *)a4;
  Context = a10;
  Pool2 = 0LL;
  v101 = a6;
  v15 = 0LL;
  v16 = 0LL;
  v95 = a4;
  v90 = a3;
  v96 = a2;
  v89[0] = 0;
  LOWORD(v94) = 0;
  *(_QWORD *)&v107 = 0LL;
  DWORD2(v107) = 0;
  v105 = 0LL;
  LODWORD(v106) = 0;
  v116 = 0LL;
  v119 = 0LL;
  v117 = 0LL;
  v125 = 0LL;
  v118 = 0LL;
  v102 = 0LL;
  *(_OWORD *)v123 = 0LL;
  QpcTimeStamp = 0LL;
  *(_OWORD *)v124 = 0LL;
  if ( dword_1C021B840 )
  {
    v17 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    a2 = v96;
    v13 = (void *)v95;
    v12 = a5;
  }
  else
  {
    v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v113 = v17;
  v99 = 0;
  v98 = 0;
  if ( a9 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000000u);
  }
  v18 = *((_DWORD *)SpinLock + 170) == 1;
  SpinLock[46] = 0LL;
  SpinLock[48] = 0LL;
  SpinLock[50] = 0LL;
  if ( v18 || (v19 = SpinLock[68]) != 0 && *(_DWORD *)(v19 + 680) == 1 )
  {
    WfpAleValidateISCSIEndPoint((__int64)SpinLock, a2, v13, v12);
  }
  v20 = *((_WORD *)SpinLock + 30);
  v93 = v20;
  if ( !a11 )
  {
LABEL_9:
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x100000u);
    v21 = (volatile signed __int32 *)SpinLock + 13;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x80u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v92 = *(_BYTE *)(v96 + 24);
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
        {
          ;
        }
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
      SpinLock[66] = SpinLock[67];
      v26 = SpinLock[66];
      v27 = (_RTL_DYNAMIC_HASH_TABLE *)(v22 + endpointHandleTable + 384);
      if ( !v26 )
      {
        SpinLock[66] = -1LL;
        v26 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v27, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 64), v26, 0LL) )
      {
        v74 = WfpReportSysErrorAsNtStatus(v28, "RtlCreateHashTable", -1073741801);
        if ( v74 )
        {
          WfpReportError(v74, "WfpHashtableInsert");
        }
      }
      v29 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v22);
      TableSize = v29->TableSize;
      NumEntries = v29->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v29) && NumEntries > 3 * v29->TableSize )
        {
          ;
        }
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v29) && NumEntries < v29->TableSize )
        {
          ;
        }
      }
      if ( gAleDebugEnabled )
      {
        v80 = SpinLock[19];
        if ( v80 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v80 + 60));
        }
      }
      v97 = (unsigned __int16 *)(SpinLock + 16);
      v32 = *((_BYTE *)SpinLock + 133);
      do
      {
        v33 = *(_DWORD *)v97;
      }
      while ( (*(_DWORD *)v97 & 2) == 0
           && ((v33 & 1) != 0 || !v32 && v33 >= 4)
           && v33 != _InterlockedCompareExchange((volatile signed __int32 *)v97, v33 + 4, v33) );
      v15 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v114 = SpinLock[67];
    v34 = 0LL;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'ppwF');
    if ( !Pool2 )
    {
      v34 = WfpReportSysErrorAsNtStatus(v35, "ExAllocatePool2", -1073741801);
    }
    if ( v34 )
    {
      v81 = "WfpPoolAllocNonPaged";
    }
    else
    {
      v36 = 48;
      if ( v93 == 2 )
      {
        v94 = 48;
        if ( (unsigned int)KfdIsLayerEmpty(48LL) && (SpinLock[6] & 0x4000) == 0 )
        {
          *((_WORD *)SpinLock + 208) = 48;
          KfdGetLayerCacheEpoch(48LL, (__int64)(SpinLock + 51));
          _InterlockedIncrement(&dword_1C0224090);
          goto LABEL_71;
        }
        *((_QWORD *)Pool2 + 7) = &dword_1C022408C;
        v97 = (unsigned __int16 *)")";
        *((_QWORD *)Pool2 + 6) = &dword_1C0224090;
        v37 = 3;
        LODWORD(v107) = 3;
        DWORD2(v107) = _byteswap_ulong(***(_DWORD ***)(v96 + 16));
        LODWORD(v106) = _byteswap_ulong(*(_DWORD *)v95);
      }
      else
      {
        LOWORD(v94) = 50;
        if ( (unsigned int)KfdIsLayerEmpty(50LL) && (SpinLock[6] & 0x4000) == 0 )
        {
          *((_WORD *)SpinLock + 208) = 50;
          KfdGetLayerCacheEpoch(50LL, (__int64)(SpinLock + 51));
          _InterlockedIncrement(&dword_1C02240B4);
          goto LABEL_71;
        }
        v37 = 11;
        *((_QWORD *)Pool2 + 7) = &dword_1C02240B0;
        *((_QWORD *)Pool2 + 6) = &dword_1C02240B4;
        v97 = (unsigned __int16 *)&unk_1C01E3C22;
        LODWORD(v107) = 11;
        v72 = **(_QWORD **)(v96 + 16);
        v106 = v95;
        *((_QWORD *)&v107 + 1) = v72;
      }
      v18 = (SpinLock[6] & 0x200) == 0;
      LODWORD(v105) = v37;
      if ( v18 )
      {
        v38 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
        LODWORD(v34) = v38;
        if ( v38 )
        {
          goto LABEL_71;
        }
        v21 = (volatile signed __int32 *)SpinLock + 13;
      }
      if ( !*((_WORD *)SpinLock + 31) )
      {
        v82 = WfpAleAuthorizePort(
                (__int64)SpinLock,
                v96,
                v90,
                *((_WORD *)SpinLock + 30),
                cbDest,
                0LL,
                0LL,
                SpinLock[44]);
        if ( v82 )
        {
          v60 = WfpReportSysErrorAsNtStatus(v83, "WFP_ERROR_NONE", v82);
          goto LABEL_70;
        }
      }
      v39 = SpinLock[60];
      v40 = (_QWORD *)SpinLock[61];
      LODWORD(v111) = 0;
      v18 = *((_WORD *)SpinLock + 30) == 2;
      v109 = 0LL;
      if ( !v18 )
      {
        v36 = 50;
      }
      v100 = 0;
      WORD4(v109) = __ROR2__(a5, 8);
      BYTE10(v109) = *((_BYTE *)SpinLock + 40);
      v108 = 0LL;
      v110 = 0LL;
      *((_QWORD *)&v108 + 1) = *(_QWORD *)(v39 + 16);
      LODWORD(v108) = *(unsigned __int16 *)(v39 + 10);
      *(_QWORD *)&v109 = *(_QWORD *)((char *)v40 + 20);
      v41 = &gAleNullSid;
      v42 = (void *)v40[33];
      v111 = 0LL;
      DWORD2(v110) = 0;
      if ( v42 )
      {
        v41 = v42;
      }
      *(_QWORD *)&v110 = v41;
      v43 = v40[18];
      if ( v43
        && (v34 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), (unsigned int *)&v110 + 2)) != 0
        || (v34 = KfdCheckConnectBypass(v36, (__int64)&v108, (__int64)&v100, (__int64)v123)) != 0 )
      {
        v44 = v111;
      }
      else
      {
        if ( !v100 )
        {
          HIDWORD(v124[1]) |= 8u;
          v123[0] = 7;
        }
        v44 = 0LL;
        v116 = v108;
        v117 = v109;
        v45 = v111;
        v118 = v110;
        v111 = 0LL;
        v119 = v45;
      }
      if ( v44 )
      {
        WfpPoolFree(&v111);
        v111 = 0LL;
        DWORD2(v110) = 0;
      }
      if ( !v34 )
      {
        v46 = v101;
        v15 = 0LL;
        v102 = 0LL;
        if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v101 + 8LL) + 20LL) != *(_DWORD *)(v101 + 24) )
        {
          IppValidatePath(v101);
        }
        v47 = **(_QWORD **)(*(_QWORD *)v46 + 8LL) + 768LL;
        v48 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        NewIrql = v48;
        v50 = ((*(_DWORD *)(v47 + 8) & LockArray_high) + 1LL) << 6;
        memset(&v121, 0, sizeof(v121));
        _InterlockedIncrement((volatile signed __int32 *)(v50 + v47));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v47) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v50 + v47));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &v121);
          _InterlockedIncrement((volatile signed __int32 *)(v50 + v47));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
        }
        v51 = *(_QWORD *)(v101 + 168);
        if ( v51 )
        {
          if ( *(_DWORD *)v51 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v51 + 32), 1);
          }
          else if ( *(_DWORD *)v51 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v51 + 4));
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v47 + 8)) + 1LL) << 6) + v47));
        KeLowerIrql(NewIrql);
        if ( v51 )
        {
          v15 = *(_QWORD *)(v51 + 8);
          v102 = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
          v16 = v51;
        }
        v52 = v96;
        v53 = v90;
        *((_QWORD *)Pool2 + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
        *((_QWORD *)Pool2 + 4) = a8;
        v54 = v93;
        *((_WORD *)Pool2 + 108) = v93;
        v18 = v54 == 2;
        v55 = (_DWORD *)v95;
        *((_DWORD *)Pool2 + 3) = 2;
        *((_QWORD *)Pool2 + 2) = SpinLock;
        *((_QWORD *)Pool2 + 28) = v52;
        *((_WORD *)Pool2 + 116) = v53;
        if ( v18 )
        {
          *(_DWORD *)(Pool2 + 234) = *v55;
        }
        else
        {
          *(_OWORD *)(Pool2 + 234) = *(_OWORD *)v55;
        }
        *((_WORD *)Pool2 + 125) = a5;
        *((_QWORD *)Pool2 + 9) = v113;
        *((_QWORD *)Pool2 + 3) = WfpAlepAuthorizeConnectCompletion;
        *((_QWORD *)Pool2 + 32) = v15;
        *((_QWORD *)Pool2 + 33) = v16;
        Pool2[80] = 1;
        memset(&v122, 0, sizeof(v122));
        v56 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v57 = v56 + endpointHandleTable;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + endpointHandleTable + 64), &v122);
        v58 = 0;
        if ( *(int *)(v57 + 72) >= 0 )
        {
          v59 = (_DWORD *)(v57 + 128);
          do
          {
            while ( *v59 )
            {
              ;
            }
            ++v58;
            v59 += 16;
          }
          while ( v58 <= *(_DWORD *)(v57 + 72) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)SpinLock + 67,
                *(_QWORD *)(v56 + endpointHandleTable + 424),
                0LL) )
        {
          *(_QWORD *)(v56 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
          SpinLock[66] = SpinLock[67];
          WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)(v56 + endpointHandleTable + 384),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(SpinLock + 64));
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v56 + endpointHandleTable + 384));
          WfpAleReferenceEndpoint((__int64)SpinLock, 15);
        }
        KeReleaseInStackQueuedSpinLock(&v122);
        v21 = (volatile signed __int32 *)SpinLock + 13;
        v34 = WfpAlepAuthorizeConnect(
                (__int64)SpinLock,
                v94,
                v97,
                v52,
                &v107,
                v90,
                v92,
                *(_QWORD *)(*(_QWORD *)(v52 + 8) + 16LL),
                v95,
                &v105,
                a5,
                v16,
                v15,
                Pool2,
                v123[0] == 4098,
                a9,
                v114,
                v89,
                Context,
                v123,
                &v99,
                &v98);
        if ( v34 )
        {
          goto LABEL_71;
        }
        _InterlockedIncrement(*((volatile signed __int32 **)Pool2 + 6));
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            SpinLock);
        }
        v60 = AleCacheConnectBypass((HIDWORD(v124[1]) >> 4) & 1, v94, (__int64)SpinLock, (__int64)&v116);
        v21 = (volatile signed __int32 *)SpinLock + 13;
LABEL_70:
        LODWORD(v34) = v60;
        goto LABEL_71;
      }
      v81 = "CheckConnectBypass";
    }
    WfpReportError(v34, v81);
    goto LABEL_71;
  }
  v21 = (volatile signed __int32 *)SpinLock + 13;
  if ( (*((_DWORD *)SpinLock + 13) & 0x2000) != 0 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(SpinLock[56]);
    v77 = 80LL;
    v20 = *(_WORD *)(OriginalRedirectRecordInList + 72);
    if ( v20 != 23 )
    {
      v77 = 76LL;
    }
    v78 = OriginalRedirectRecordInList + v77;
  }
  else
  {
    v78 = v95;
  }
  v79 = WfpAleValidateRemoteAddressAndProxyInRecord(v78, v20, a11);
  LODWORD(v34) = v79;
  if ( !v79 )
  {
    if ( !SpinLock[90] )
    {
      NetioNrtReferenceRecord(a11);
      SpinLock[90] = a11;
    }
    goto LABEL_9;
  }
  do
  {
LABEL_71:
    v61 = v34;
    if ( v89[0] )
    {
      v61 = 259;
      goto LABEL_103;
    }
    if ( (int)v34 < 0 )
    {
      v84 = &dword_1C022408C;
      if ( v93 != 2 )
      {
        v84 = &dword_1C02240B0;
      }
      _InterlockedIncrement(v84);
      v123[0] = 4097;
    }
    else
    {
      v62 = 0;
      if ( v15 )
      {
        v63 = *(_QWORD *)(v15 + 48);
        Context = 0LL;
        if ( *(_DWORD *)(v63 + 20) == 131 )
        {
          if ( v16 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v96,
                                                   0LL,
                                                   v16,
                                                   (volatile signed __int32 **)&Context,
                                                   0LL);
            v86 = Context;
            v87 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v62 = *((_DWORD *)Context + 14);
              IppDereferenceInterface(Context);
            }
            if ( v87 == -1073741802 || v87 == -1073741267 )
            {
              IppResolveNeighbor(v16, 0LL, 1, 0);
            }
            v15 = v102;
            if ( !v62 && *(_DWORD *)(*(_QWORD *)(v102 + 48) + 24LL) == 14 )
            {
              v62 = WfpQueryForSingleProfile((__int64)v86);
            }
          }
        }
        else
        {
          v62 = *(_DWORD *)(v15 + 56);
        }
        v64 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v64 = 0LL;
      }
      SpinLock[39] = 0LL;
      SpinLock[40] = 0LL;
      SpinLock[41] = 0LL;
      SpinLock[42] = 0LL;
      SpinLock[38] = v64;
      *((_WORD *)SpinLock + 160) = 257;
      *((_DWORD *)SpinLock + 81) = v62;
      *((_DWORD *)SpinLock + 83) = v62;
      v65 = *((_DWORD *)SpinLock + 102);
      *((_BYTE *)SpinLock + 328) |= 1u;
      *((_DWORD *)SpinLock + 84) = v65;
      if ( !v15 )
      {
        _InterlockedOr(v21, 0x8000u);
      }
      if ( v61 == 259 )
      {
        goto LABEL_103;
      }
    }
    v18 = (SpinLock[6] & 0x200) == 0;
    v101 = 0LL;
    v103 = 0LL;
    if ( !v18 )
    {
      break;
    }
    v73 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    LODWORD(v34) = v73;
  }
  while ( v73 );
  LODWORD(v66) = 0;
  v115 = 0LL;
  if ( dword_1C021B840 && qword_1C0222A70 )
  {
    if ( !Pool2 )
    {
      goto LABEL_87;
    }
    if ( !Pool2[81] )
    {
      v67 = KeQueryInterruptTimePrecise(&v115);
      v68 = *((_QWORD *)Pool2 + 9);
      if ( v67 > v68 )
      {
        v66 = (v67 - v68) / 0xA;
      }
LABEL_87:
      v70 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tgha');
      if ( v70 || (v75 = WfpReportSysErrorAsNtStatus(v69, "ExAllocatePool2", -1073741801)) == 0 )
      {
        *(_DWORD *)v70 = 0;
        v70[4] = 5;
        *((_DWORD *)v70 + 2) = v66;
        NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(v70 + 16));
      }
      else
      {
        WfpReportError(v75, "WfpPoolAllocNonPaged");
      }
    }
  }
  if ( v123[0] == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v101, &v103);
      WfpAleAuditEvent(
        5157,
        16,
        v94,
        *(const wchar_t **)(SpinLock[60] + 16),
        *(unsigned __int16 *)(SpinLock[60] + 10),
        *((_WORD *)SpinLock + 30),
        v96,
        v90,
        (unsigned int *)v95,
        a5,
        *((_WORD *)SpinLock + 20),
        *(_QWORD *)(SpinLock[60] + 32),
        v101,
        v103,
        v124[0],
        v123[0],
        v99,
        v98,
        a9);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v101, &v103);
    WfpAleAuditEvent(
      5156,
      8,
      v94,
      *(const wchar_t **)(SpinLock[60] + 16),
      *(unsigned __int16 *)(SpinLock[60] + 10),
      *((_WORD *)SpinLock + 30),
      v96,
      v90,
      (unsigned int *)v95,
      a5,
      *((_WORD *)SpinLock + 20),
      *(_QWORD *)(SpinLock[60] + 32),
      v101,
      v103,
      v124[0],
      v123[0],
      v99,
      v98,
      a9);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 152) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 152), 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v15 + 144),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v15);
      }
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
      {
        goto LABEL_171;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor((_QWORD *)v16);
      }
    }
  }
LABEL_103:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v119 )
  {
    WfpPoolFree(&v119);
    v119 = 0LL;
    DWORD2(v118) = 0;
  }
  if ( v61 < 0 )
  {
    WfpReportStatus(v61, "WfpAleAuthorizeConnect", 1245LL);
  }
  return (unsigned int)v61;
}
