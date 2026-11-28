/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C000CF70
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C00099C0 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C000DAA0 (WfpAlepIsSameEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00B3488 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpAleInitializeEpochContext @ 0x1C01543E0 (WfpAleInitializeEpochContext.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 */

char __fastcall WfpAleFastUdpInspection(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  KSPIN_LOCK v13; // r15
  int v14; // edi
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  size_t v18; // r8
  KSPIN_LOCK v19; // r14
  __int64 v20; // rdi
  char v21; // cl
  KSPIN_LOCK v22; // rdi
  char v23; // r9
  unsigned __int32 v24; // edx
  int v25; // ecx
  char v26; // r8
  int v27; // eax
  char v28; // cl
  unsigned __int16 v29; // si
  _DWORD *v30; // rdi
  _DWORD *v31; // rdi
  unsigned __int16 v32; // r12
  bool v33; // zf
  unsigned __int16 v34; // si
  char v35; // r9
  signed __int32 v36; // edx
  unsigned __int32 v37; // ecx
  int v39; // edi
  int v40; // edi
  int v41; // edi
  int v42; // eax
  __int64 v43; // rdi
  ULONG_PTR v44; // r13
  int v45; // esi
  unsigned int v46; // r12d
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v48; // rcx
  __int64 v49; // rax
  volatile signed __int32 *v50; // rsi
  unsigned __int64 v51; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdi
  _DWORD **v55; // rax
  unsigned __int16 v56; // ax
  unsigned int v57; // ecx
  int v58; // eax
  _QWORD *v59; // rax
  int v60; // edi
  __int64 v61; // rcx
  __int64 v62; // rdx
  volatile signed __int32 *v63; // r11
  char v64; // r9
  unsigned __int32 v65; // edx
  int v66; // ecx
  unsigned __int16 v67; // r12
  char v68; // r9
  signed __int32 v69; // edx
  int IsLayerEmpty; // eax
  int v71; // eax
  __int64 SAForTLShimEpoch; // rax
  __int64 v73; // rdi
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  __int64 v78; // rax
  int v79; // ecx
  int v80; // edi
  __int64 v81; // rcx
  volatile signed __int32 *v82; // r14
  int v83; // edi
  char StateEvent; // r14
  char v85; // si
  char v86; // di
  LONG v87; // eax
  __int64 v88; // rax
  int v89; // eax
  signed __int32 v90; // eax
  signed __int32 v91; // ett
  __int64 v92; // rax
  __int64 v93; // rax
  char v94; // [rsp+40h] [rbp-C0h]
  char v95; // [rsp+41h] [rbp-BFh]
  KSPIN_LOCK v96; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v98; // [rsp+54h] [rbp-ACh]
  unsigned __int32 *v99; // [rsp+58h] [rbp-A8h]
  unsigned int v100; // [rsp+60h] [rbp-A0h] BYREF
  KSPIN_LOCK v101; // [rsp+68h] [rbp-98h] BYREF
  __int16 v102; // [rsp+70h] [rbp-90h] BYREF
  char v103; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v104; // [rsp+74h] [rbp-8Ch]
  __int64 v105; // [rsp+78h] [rbp-88h]
  int v106; // [rsp+80h] [rbp-80h] BYREF
  int v107; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v108; // [rsp+88h] [rbp-78h]
  char v109; // [rsp+8Ah] [rbp-76h]
  KSPIN_LOCK v110; // [rsp+90h] [rbp-70h] BYREF
  PVOID SystemArgument2; // [rsp+98h] [rbp-68h]
  unsigned __int64 v112; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v116[79]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v117[16]; // [rsp+368h] [rbp+268h] BYREF

  v98 = a2;
  v99 = (unsigned __int32 *)a4;
  v13 = 0LL;
  memset(v116, 0, sizeof(v116));
  v108 = 0;
  v109 = 0;
  v94 = 0;
  v95 = 0;
  if ( a7 )
  {
    v14 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(16LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(48LL) )
          {
            if ( (unsigned int)KfdIsLayerEmpty(44LL) )
            {
              IsLayerEmpty = KfdIsLayerEmpty(52LL);
              if ( IsLayerEmpty
                && (unsigned int)KfdIsLayerEmpty(24LL)
                && (unsigned int)KfdIsLayerEmpty(70LL)
                && (unsigned int)KfdIsLayerEmpty(32LL)
                && (unsigned int)KfdIsLayerEmpty(66LL)
                && !v14 )
              {
                return 1;
              }
            }
          }
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(50LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(46LL) )
          {
            v71 = KfdIsLayerEmpty(54LL);
            if ( v71
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v14 )
            {
              return 1;
            }
          }
        }
      }
    }
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v56 = __ROL2__(a5, 8);
    v57 = v56 & 0x1F;
    v58 = ExemptUDPPortRangeMap[(unsigned __int64)v56 >> 5];
    if ( _bittest(&v58, v57) )
      return 1;
  }
  if ( a9 )
  {
    v106 = 0;
    v107 = 0;
    v59 = (_QWORD *)WfpNblInfoGet(a9);
    if ( v59 )
    {
      if ( v59 != MmBadPointer )
      {
        v62 = v59[3];
        if ( v62 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v62, 0LL);
          v105 = SAForTLShimEpoch;
          if ( SAForTLShimEpoch )
          {
            v73 = SAForTLShimEpoch + 984;
            v102 = 0;
            v103 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v102);
            v104 = *(_WORD *)(v105 + 992);
            v100 = *(_DWORD *)(v105 + 996);
            *(_WORD *)&LockState.OldIrql = *(_WORD *)(v105 + 1000);
            LODWORD(v101) = *(_DWORD *)(v105 + 1004);
            WfpReleaseFastWriteLock(v73, &v102);
            if ( v100 )
            {
              if ( (_DWORD)v101 && (unsigned int)KfdGetLayerCacheEpoch(v104, &v106) )
              {
                if ( v100 == v106 )
                {
                  if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v107) )
                  {
                    if ( (_DWORD)v101 == v107 )
                      return 1;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                    {
                      WPP_SF_dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        11LL,
                        &WPP_ecf4d7b314093fb56deadeb6829ac0ad_Traceguids,
                        (unsigned int)v101,
                        v107);
                    }
                  }
                }
                else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                       && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_ecf4d7b314093fb56deadeb6829ac0ad_Traceguids,
                    v100,
                    v106);
                }
              }
            }
          }
        }
      }
    }
  }
  v60 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
        {
          v74 = KfdIsLayerEmpty(52LL);
          if ( v74 && (unsigned int)KfdIsLayerEmpty(24LL) )
          {
            v75 = KfdIsLayerEmpty(70LL);
            v61 = a9;
            if ( v75 )
            {
              if ( (*(_DWORD *)(a9 + 136) & 0x400000) != 0 )
                return 0;
              if ( !v60 )
                return 1;
            }
            goto LABEL_84;
          }
        }
      }
    }
    goto LABEL_83;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL)
    || !(unsigned int)KfdIsLayerEmpty(78LL)
    || !(unsigned int)KfdIsLayerEmpty(46LL)
    || (v76 = KfdIsLayerEmpty(54LL), !v76 || !(unsigned int)KfdIsLayerEmpty(26LL)) )
  {
LABEL_83:
    v61 = a9;
    goto LABEL_84;
  }
  v77 = KfdIsLayerEmpty(71LL);
  v61 = a9;
  if ( !v77 )
  {
LABEL_84:
    if ( (*(_DWORD *)(v61 + 136) & 0x400000) != 0 )
      return 0;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a9 + 136) & 0x400000) != 0 )
    return 0;
  if ( v60 )
  {
LABEL_6:
    if ( (SpinLock[12] & 0x40004000) != 0 || (SpinLock[70] & 1) != 0 )
      return 0;
    v15 = *(__int64 **)(a3 + 16);
    v116[62] = SpinLock;
    WORD2(v116[7]) = a2;
    LODWORD(v116[5]) = 17;
    v16 = *v15;
    LOBYTE(v116[77]) = a7;
    v17 = *(_QWORD *)(a3 + 8);
    v116[60] = v16;
    HIWORD(v116[7]) = a5;
    BYTE4(v116[61]) = 1;
    v116[59] = *(_QWORD *)(v17 + 16);
    if ( a2 == 2 )
      LODWORD(v116[61]) = 4;
    else
      LODWORD(v116[61]) = 16;
    v18 = 4LL;
    if ( a2 != 2 )
      v18 = 16LL;
    if ( (SpinLock[13] & 0x40000) != 0 )
    {
      memset(v117, 0, v18);
      BYTE5(v116[61]) = 2;
      v19 = 0LL;
      v116[4] = v117;
      LOWORD(v116[8]) = 0;
    }
    else
    {
      v19 = 0LL;
      v116[4] = v99;
      LOWORD(v116[8]) = a6;
      BYTE5(v116[61]) = 0;
    }
    if ( a8 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( !*((_QWORD *)SpinLock + 91) )
      {
LABEL_58:
        v13 = 0LL;
        goto LABEL_59;
      }
      v20 = 0LL;
      v101 = 0LL;
      if ( gAleDebugEnabled )
      {
        v20 = WfpPoolAllocNonPaged(38LL, 1281715265LL, &v101);
        if ( !v20 )
          WfpStringCchCopyA("WfpAleGetRefedUdpCachedRemoteEndpoint", 38LL, v101);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v21 = gAleDebugEnabled;
      if ( gAleDebugEnabled == 1 && !v20 )
        *((_QWORD *)SpinLock + 3) = v101;
      v13 = *((_QWORD *)SpinLock + 91);
      v22 = 0LL;
      *((_QWORD *)SpinLock + 2) = 0LL;
      v110 = 0LL;
      if ( v21 == 1 )
      {
        v22 = *((_QWORD *)SpinLock + 3);
        v110 = v22;
        *((_QWORD *)SpinLock + 3) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v22 )
      {
        WfpPoolFree(&v110);
        v110 = 0LL;
      }
      if ( v13 )
      {
        if ( gAleDebugEnabled )
        {
          v78 = *(_QWORD *)(v13 + 152);
          if ( v78 != 0xBADBADFABADBADFAuLL )
            _InterlockedIncrement((volatile signed __int32 *)(v78 + 72));
        }
        v105 = v13 + 128;
        v99 = (unsigned __int32 *)(v13 + 128);
        v23 = *(_BYTE *)(v13 + 133);
        while ( 1 )
        {
          v24 = *v99;
          if ( (*v99 & 2) != 0 || (v24 & 1) == 0 && (v23 || v24 < 4) )
            goto LABEL_58;
          if ( v24 == _InterlockedCompareExchange((volatile signed __int32 *)v99, v24 + 4, v24) )
          {
            if ( !(unsigned __int8)WfpAlepIsSameEndpoint(v13, v116) )
            {
              WfpAleDereferenceEndpoint(v13, 18LL);
              goto LABEL_58;
            }
            v25 = *(_DWORD *)(v13 + 48);
            v19 = v13;
            if ( (v25 & 0x40000000) != 0
              || (*(_DWORD *)(v13 + 280) & 1) != 0
              || (*(_DWORD *)(v13 + 200) & 4) != 0
              || (*(_DWORD *)(v13 + 48) & 0xC000) == 0xC000 )
            {
              v26 = 0;
            }
            else
            {
              v26 = 1;
              if ( (v25 & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v13 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            }
            goto LABEL_35;
          }
        }
      }
    }
LABEL_59:
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v105 = 0LL;
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v116[4], LODWORD(v116[61]), 0LL);
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116[8], 4LL, 0LL) ^ v39;
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v116[7] + 6, 2LL, 0LL) ^ v40;
    if ( LODWORD(v116[5]) == 58 )
    {
      if ( WORD2(v116[7]) == 23
        && (unsigned __int8)(LOBYTE(v116[71]) + 0x80) > 1u
        && (unsigned __int8)(LOBYTE(v116[71]) + 123) > 3u )
      {
        goto LABEL_201;
      }
    }
    else if ( LODWORD(v116[5]) == 1 && WORD2(v116[7]) == 2 )
    {
      if ( LOBYTE(v116[71]) > 0x12u || (v79 = 419585, !_bittest(&v79, LOBYTE(v116[71]))) )
      {
LABEL_201:
        v80 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116[71], 1LL, 0LL) ^ v41;
        v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v116[71] + 1, 1LL, 0LL) ^ v80;
      }
    }
    v42 = v41 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v116[62], 8LL, 0LL);
    v43 = pRemoteEndpointTable;
    v44 = v42 | 0x80000000;
    v45 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v46 = v44 & v45;
    v99 = (unsigned __int32 *)((unsigned __int64)((unsigned int)v44 & v45) << 7);
    CurrentIrql = KeGetCurrentIrql();
    v48 = *(struct _NDIS_RW_LOCK_EX **)((char *)v99 + v43 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v81 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v81 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v81 = 4;
      }
    }
    v49 = pRemoteEndpointTable;
    if ( v45 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      v82 = (volatile signed __int32 *)v99;
      do
      {
        WfpReleaseFastWriteLock((char *)v82 + v49 + 64, &LockState);
        v83 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v46 = v44 & v83;
        v82 = (volatile signed __int32 *)((unsigned __int64)((unsigned int)v44 & v83) << 7);
        WfpAcquireFastReadLock((char *)v82 + pRemoteEndpointTable + 64, &LockState);
        v49 = pRemoteEndpointTable;
      }
      while ( v83 != *(_DWORD *)(pRemoteEndpointTable + 8) );
      v19 = v105;
    }
    v50 = 0LL;
    v51 = (unsigned __int64)v46 << 7;
    SystemArgument2 = (PVOID)v46;
    v99 = 0LL;
    v112 = v51;
    memset(&Context, 0, sizeof(Context));
    if ( !v44 )
      v44 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v51 + v49 + 72), v44, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v116) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v51 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_67;
      }
      v50 = v63;
      v99 = (unsigned __int32 *)v63;
    }
LABEL_67:
    if ( !LruCleanupDpcQueued )
    {
      v53 = (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v51 + pRemoteEndpointTable + 128))
                         / 0x3E8);
      if ( (unsigned int)v53 > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        if ( (byte_1C021908A & 4) != 0 )
        {
          StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
          v85 = KeReadStateEvent(LowMemoryEvent);
          v86 = KeReadStateEvent(HighNonPagedPoolEvent);
          v87 = KeReadStateEvent(HighMemoryEvent);
          McTemplateK0qqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&DPC_CLEANUP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            v87,
            v86,
            v85,
            StateEvent);
          v19 = v105;
          v51 = v112;
          v50 = (volatile signed __int32 *)v99;
        }
        LruCleanupDpcQueued = 1;
        KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
      }
    }
    if ( v50 )
    {
      if ( gAleDebugEnabled )
      {
        v88 = *((_QWORD *)v50 + 19);
        v53 = 0xBADBADFABADBADFAuLL;
        if ( v88 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v88 + 16));
      }
      SystemArgument2 = (PVOID)(v50 + 32);
      v99 = (unsigned __int32 *)(v50 + 32);
      v64 = *((_BYTE *)v50 + 133);
      do
      {
        v65 = *v99;
        if ( (*v99 & 2) != 0 || (v65 & 1) == 0 && (v64 || v65 < 4) )
        {
          WfpReportSysErrorAsNtStatus(v53, "WfpAleFastFindRemoteEndpoint", 3221226021LL);
          goto LABEL_71;
        }
        v53 = v65 + 4;
      }
      while ( v65 != _InterlockedCompareExchange((volatile signed __int32 *)v99, v53, v65) );
      v66 = *((_DWORD *)v50 + 12);
      if ( (v66 & 0x40000000) != 0 || (v50[70] & 1) != 0 || (v50[50] & 4) != 0 || (v50[12] & 0xC000) == 0xC000 )
      {
        v95 = 0;
      }
      else
      {
        v95 = 1;
        if ( (v66 & 0x8000) == 0 )
          _InterlockedExchange64((volatile __int64 *)v50 + 68, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
    v19 = (KSPIN_LOCK)v50;
LABEL_71:
    v54 = pRemoteEndpointTable + v51;
    if ( gWfpPerProContext )
    {
      v55 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v55 == 4 )
        **v55 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v54 + 64), &LockState);
    if ( !v19 )
      return 0;
    v26 = v95;
LABEL_35:
    v27 = *(_DWORD *)(v19 + 48);
    v28 = a7;
    if ( (v27 & 0x100000) == 0 && a7 )
      *(_BYTE *)(v19 + 494) = 1;
    if ( v26 && (v27 & 0x8000) == 0 )
    {
      if ( SpinLock[10] != 6 || (v89 = SpinLock[12], (v89 & 0x10) != 0) )
      {
        v29 = v98;
        v30 = (_DWORD *)v19;
      }
      else
      {
        if ( (v89 & 0x1000) != 0 )
        {
          v29 = v98;
        }
        else
        {
          memset(&v115, 0, sizeof(v115));
          AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v115);
          _m_prefetchw(SpinLock + 12);
          v90 = SpinLock[12];
          do
          {
            v91 = v90;
            v90 = _InterlockedCompareExchange(SpinLock + 12, v90 | 0x1000, v90);
          }
          while ( v91 != v90 );
          v29 = v98;
          if ( (v90 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(v98, 17, 0, 0, 0, (__int64)(SpinLock + 90));
          AleReleaseEndpointLock(SpinLock, &v115);
          v28 = a7;
        }
        v30 = SpinLock;
      }
      v31 = v30 + 90;
      if ( v28 )
      {
        v32 = 16;
        if ( v29 != 2 )
          v32 = 18;
        if ( ((unsigned int)KfdIsLayerEmpty(v32)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v32, v31))
          && (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          goto LABEL_45;
        }
      }
      else
      {
        v67 = 14;
        if ( v29 == 2 )
          v67 = 12;
        if ( ((*(_DWORD *)(a9 + 136) & 0x2000000) != 0
           || (unsigned int)KfdIsLayerEmpty(v67)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v67, v31 + 4))
          && (unsigned int)KfdIsLayerEmpty(78LL)
          && ((*(_DWORD *)(a9 + 136) & 0x2000000) == 0 || (a10 & 8) == 0) )
        {
LABEL_45:
          v100 = 0;
          if ( v31 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v31 + 28), &v100) && v100 == v31[12] )
          {
            v33 = v29 == 2;
            v34 = 26;
            if ( v33 )
              v34 = 24;
            if ( (unsigned int)KfdIsLayerEmpty(v34)
              || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v34, v31 + 8) )
            {
              v94 = 1;
              if ( v13 )
              {
                if ( gAleDebugEnabled )
                {
                  v92 = *(_QWORD *)(v13 + 152);
                  if ( v92 != 0xBADBADFABADBADFAuLL )
                    _InterlockedDecrement((volatile signed __int32 *)(v92 + 72));
                }
                v96 = v13 + 128;
                v35 = *(_BYTE *)(v13 + 132);
                do
                {
                  v37 = *(_DWORD *)v96 & 3 | (4 * (*(_DWORD *)v96 >> 2) - 4);
                  if ( v35 && v37 < 4 )
                    v37 |= 2u;
                  v36 = *(_DWORD *)v96;
                }
                while ( v36 != _InterlockedCompareExchange((volatile signed __int32 *)v96, v37, v36) );
LABEL_56:
                if ( v37 < 4 && (v37 & 3) != 1 )
                {
                  v101 = *(_QWORD *)(v96 + 24);
                  (*(void (__fastcall **)(_QWORD))(v96 + 16))(*(_QWORD *)(v96 + 8));
                  if ( gAleDebugEnabled )
                  {
                    if ( v101 != 0xBADBADFABADBADFAuLL )
                      WfpPoolFree(&v101);
                  }
                }
                return v94;
              }
              if ( a8 )
              {
                WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v19);
                return v94;
              }
LABEL_118:
              if ( gAleDebugEnabled )
              {
                v93 = *(_QWORD *)(v19 + 152);
                if ( v93 != 0xBADBADFABADBADFAuLL )
                  _InterlockedDecrement((volatile signed __int32 *)(v93 + 16));
              }
              v96 = v19 + 128;
              v68 = *(_BYTE *)(v19 + 132);
              do
              {
                v37 = *(_DWORD *)v96 & 3 | (4 * (*(_DWORD *)v96 >> 2) - 4);
                if ( v68 && v37 < 4 )
                  v37 |= 2u;
                v69 = *(_DWORD *)v96;
              }
              while ( v69 != _InterlockedCompareExchange((volatile signed __int32 *)v96, v37, v69) );
              goto LABEL_56;
            }
          }
        }
      }
    }
    if ( !a8 )
      goto LABEL_118;
    WfpAleDereferenceEndpoint(v19, 18LL);
    return 0;
  }
  return 1;
}
