/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C001DEA0
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C001FB50 (WfpAlepIsSameEndpoint.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeEpochContext @ 0x1C00B1448 (WfpAleInitializeEpochContext.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00BE79C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C00E1720 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 */

char __fastcall WfpAleFastUdpInspection(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  __int64 v11; // rbx
  unsigned __int16 v13; // r13
  __int64 v14; // r12
  int v15; // edi
  __int64 *v16; // rax
  size_t v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  bool v21; // zf
  char v22; // cl
  KSPIN_LOCK v23; // rdi
  __int64 v24; // r9
  unsigned __int32 v25; // edx
  int v26; // ecx
  __int64 v27; // r14
  char v28; // r8
  int v29; // eax
  char v30; // cl
  PKSPIN_LOCK v31; // rdi
  int v32; // esi
  unsigned __int16 v33; // r13
  unsigned __int16 v34; // si
  char v35; // r9
  signed __int32 v36; // edx
  unsigned __int32 v37; // ecx
  int v39; // edi
  int v40; // edi
  int v41; // edi
  int v42; // r13d
  __int64 v43; // rdi
  unsigned int v44; // r13d
  ULONG_PTR v45; // rsi
  __int64 v46; // r12
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r13
  __int64 v51; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdi
  _DWORD **v57; // rax
  int v58; // esi
  unsigned __int16 v59; // ax
  unsigned int v60; // ecx
  int v61; // eax
  _QWORD *v62; // rax
  int v63; // edi
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r11
  char v67; // r11
  unsigned __int32 v68; // edx
  int v69; // ecx
  __int64 v70; // r13
  __int64 v71; // rcx
  char v72; // r9
  signed __int32 v73; // edx
  int IsLayerEmpty; // eax
  int v75; // eax
  __int64 SAForTLShimEpoch; // rax
  __int64 v77; // r13
  unsigned int v78; // r12d
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  __int64 v83; // rax
  int v84; // ecx
  int v85; // edi
  __int64 v86; // rcx
  __int64 v87; // r14
  int v88; // edi
  char StateEvent; // r14
  char v90; // si
  char v91; // di
  LONG v92; // eax
  __int64 v93; // rax
  int v94; // eax
  signed __int32 v95; // eax
  signed __int32 v96; // ett
  __int64 v97; // rax
  __int64 v98; // rax
  char v99; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *SystemArgument2a; // [rsp+48h] [rbp-B8h]
  PVOID SystemArgument2b; // [rsp+48h] [rbp-B8h]
  unsigned __int64 SystemArgument2c; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *SystemArgument2d; // [rsp+48h] [rbp-B8h]
  char v106; // [rsp+50h] [rbp-B0h]
  _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v108; // [rsp+58h] [rbp-A8h]
  unsigned int v109; // [rsp+60h] [rbp-A0h]
  __int16 v110; // [rsp+64h] [rbp-9Ch] BYREF
  char v111; // [rsp+66h] [rbp-9Ah]
  int v112; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v113; // [rsp+70h] [rbp-90h] BYREF
  __int64 v114; // [rsp+78h] [rbp-88h]
  int v115; // [rsp+80h] [rbp-80h] BYREF
  int v116; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v117; // [rsp+88h] [rbp-78h]
  char v118; // [rsp+8Ah] [rbp-76h]
  KSPIN_LOCK v119; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v123[79]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v124[16]; // [rsp+358h] [rbp+258h] BYREF

  v11 = 0LL;
  v108 = a9;
  v13 = a2;
  v14 = a4;
  memset(v123, 0, sizeof(v123));
  v117 = 0;
  v118 = 0;
  v99 = 0;
  v106 = 0;
  if ( a7 )
  {
    v15 = gIPSecRequireSecurityConnectionCount;
    if ( v13 == 2 )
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
                && !v15 )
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
            v75 = KfdIsLayerEmpty(54LL);
            if ( v75
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v15 )
            {
              return 1;
            }
          }
        }
      }
    }
    goto LABEL_6;
  }
  v58 = 0;
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v59 = __ROL2__(a5, 8);
    v60 = v59 & 0x1F;
    v61 = ExemptUDPPortRangeMap[(unsigned __int64)v59 >> 5];
    if ( _bittest(&v61, v60) )
      return 1;
  }
  if ( a9 )
  {
    v115 = 0;
    v58 = 0;
    v116 = 0;
    v62 = (_QWORD *)WfpNblInfoGet(a9);
    if ( !v62 || v62 == MmBadPointer )
      goto LABEL_75;
    v65 = v62[3];
    if ( v65 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v65, 0LL);
      v77 = SAForTLShimEpoch;
      if ( SAForTLShimEpoch )
      {
        v110 = 0;
        v111 = 0;
        WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v110);
        v78 = *(_DWORD *)(v77 + 1004);
        LOWORD(v112) = *(_WORD *)(v77 + 992);
        v109 = *(_DWORD *)(v77 + 996);
        *(_WORD *)&LockState.OldIrql = *(_WORD *)(v77 + 1000);
        WfpReleaseFastWriteLock(v77 + 984, &v110);
        if ( v109 && v78 && (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)v112, &v115) )
        {
          if ( v109 != v115 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v109,
                v115);
            }
LABEL_162:
            v14 = a4;
            v13 = a2;
LABEL_75:
            v58 = 0;
            goto LABEL_76;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v116) )
          {
            if ( v78 == v116 )
              return 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v78,
                v116);
            }
            goto LABEL_162;
          }
        }
        v14 = a4;
      }
      v13 = a2;
    }
  }
LABEL_76:
  v63 = gIPSecRequireSecurityConnectionCount;
  if ( v13 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
        {
          v79 = KfdIsLayerEmpty(52LL);
          if ( v79 && (unsigned int)KfdIsLayerEmpty(24LL) )
          {
            v80 = KfdIsLayerEmpty(70LL);
            v64 = v108;
            if ( v80 && (*(_DWORD *)(v108 + 136) & 0x400000) == 0 && !v63 )
              v58 = 1;
            goto LABEL_79;
          }
        }
      }
    }
LABEL_78:
    v64 = v108;
    goto LABEL_79;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_78;
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_78;
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_78;
  v81 = KfdIsLayerEmpty(54LL);
  if ( !v81 || !(unsigned int)KfdIsLayerEmpty(26LL) )
    goto LABEL_78;
  v82 = KfdIsLayerEmpty(71LL);
  v64 = v108;
  if ( v82 && (*(_DWORD *)(v108 + 136) & 0x400000) == 0 && !v63 )
    return 1;
LABEL_79:
  if ( !v58 )
  {
    if ( (*(_DWORD *)(v64 + 136) & 0x400000) != 0 )
      return 0;
LABEL_6:
    if ( (SpinLock[12] & 0x40004000) != 0 || (SpinLock[70] & 1) != 0 )
      return 0;
    v16 = *(__int64 **)(a3 + 16);
    v123[62] = SpinLock;
    WORD2(v123[7]) = v13;
    v17 = 4LL;
    LODWORD(v123[5]) = 17;
    v18 = *v16;
    HIWORD(v123[7]) = a5;
    LOBYTE(v123[77]) = a7;
    v19 = *(_QWORD *)(a3 + 8);
    v123[60] = v18;
    BYTE4(v123[61]) = 1;
    v123[59] = *(_QWORD *)(v19 + 16);
    v20 = 16;
    if ( v13 == 2 )
      v20 = 4;
    else
      v17 = 16LL;
    v21 = (SpinLock[13] & 0x40000) == 0;
    LODWORD(v123[61]) = v20;
    if ( v21 )
    {
      LOWORD(v123[8]) = a6;
      v123[4] = v14;
      BYTE5(v123[61]) = 0;
    }
    else
    {
      memset(v124, 0, v17);
      BYTE5(v123[61]) = 2;
      v123[4] = v124;
      LOWORD(v123[8]) = 0;
    }
    if ( a8 )
    {
      v11 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( *((_QWORD *)SpinLock + 91) )
      {
        v113 = 0LL;
        if ( gAleDebugEnabled )
        {
          v11 = WfpPoolAllocNonPaged(38LL, 1281715265LL, &v113);
          if ( !v11 )
            WfpStringCchCopyA("WfpAleGetRefedUdpCachedRemoteEndpoint", 38LL, v113);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v22 = gAleDebugEnabled;
        if ( gAleDebugEnabled == 1 && !v11 )
          *((_QWORD *)SpinLock + 3) = v113;
        v11 = *((_QWORD *)SpinLock + 91);
        v23 = 0LL;
        *((_QWORD *)SpinLock + 2) = 0LL;
        v119 = 0LL;
        if ( v22 == 1 )
        {
          v23 = *((_QWORD *)SpinLock + 3);
          v119 = v23;
          *((_QWORD *)SpinLock + 3) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v23 )
        {
          WfpPoolFree(&v119);
          v119 = 0LL;
        }
        if ( v11 )
        {
          if ( gAleDebugEnabled )
          {
            v83 = *(_QWORD *)(v11 + 152);
            if ( v83 != 0xBADBADFABADBADFAuLL )
              _InterlockedIncrement((volatile signed __int32 *)(v83 + 72));
          }
          v114 = v11 + 128;
          SystemArgument2a = (volatile signed __int32 *)(v11 + 128);
          v24 = *(unsigned __int8 *)(v11 + 133);
          do
          {
            v25 = *SystemArgument2a;
            if ( (*SystemArgument2a & 2) != 0 || (v25 & 1) == 0 && ((_BYTE)v24 || v25 < 4) )
              goto LABEL_196;
          }
          while ( v25 != _InterlockedCompareExchange(SystemArgument2a, v25 + 4, v25) );
          if ( !(unsigned __int8)WfpAlepIsSameEndpoint(v11, v123, SystemArgument2a, v24) )
          {
            WfpAleDereferenceEndpoint(v11, 18LL);
LABEL_196:
            v11 = 0LL;
            goto LABEL_57;
          }
          v26 = *(_DWORD *)(v11 + 48);
          v27 = v11;
          if ( (v26 & 0x40000000) != 0
            || (*(_DWORD *)(v11 + 280) & 1) != 0
            || (*(_DWORD *)(v11 + 200) & 4) != 0
            || (*(_DWORD *)(v11 + 48) & 0xC000) == 0xC000 )
          {
            v28 = 0;
          }
          else
          {
            v28 = 1;
            if ( (v26 & 0x8000) == 0 )
              _InterlockedExchange64((volatile __int64 *)(v11 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
          goto LABEL_34;
        }
      }
    }
LABEL_57:
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v27 = 0LL;
    v114 = 0LL;
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v123[4], LODWORD(v123[61]), 0LL);
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123[8], 4LL, 0LL) ^ v39;
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v123[7] + 6, 2LL, 0LL) ^ v40;
    if ( LODWORD(v123[5]) == 58 && WORD2(v123[7]) == 23 )
    {
      if ( (unsigned __int8)(LOBYTE(v123[71]) + 0x80) <= 1u || (unsigned __int8)(LOBYTE(v123[71]) + 123) <= 3u )
        goto LABEL_59;
    }
    else
    {
      if ( LODWORD(v123[5]) != 1 )
        goto LABEL_59;
      if ( WORD2(v123[7]) != 2 )
        goto LABEL_59;
      if ( LOBYTE(v123[71]) <= 0x12u )
      {
        v84 = 419585;
        if ( _bittest(&v84, LOBYTE(v123[71])) )
          goto LABEL_59;
      }
    }
    v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123[71], 1LL, 0LL) ^ v41;
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v123[71] + 1, 1LL, 0LL) ^ v85;
LABEL_59:
    v42 = v41 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123[62], 8LL, 0LL);
    v43 = pRemoteEndpointTable;
    v44 = v42 | 0x80000000;
    v45 = v44;
    v109 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v46 = v44 & v109;
    CurrentIrql = KeGetCurrentIrql();
    v48 = *(struct _NDIS_RW_LOCK_EX **)((v46 << 7) + v43 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v86 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v86 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v86 = 4;
      }
    }
    v49 = pRemoteEndpointTable;
    if ( v109 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      v87 = v46 << 7;
      do
      {
        WfpReleaseFastWriteLock(v87 + v49 + 64, &LockState);
        v88 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v46 = v88 & v44;
        v87 = v46 << 7;
        WfpAcquireFastReadLock((v46 << 7) + pRemoteEndpointTable + 64, &LockState);
        v49 = pRemoteEndpointTable;
      }
      while ( v88 != *(_DWORD *)(pRemoteEndpointTable + 8) );
      v27 = v114;
    }
    v50 = 0LL;
    SystemArgument2c = (unsigned int)v46;
    v51 = v46 << 7;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v51 + v49 + 72), v45, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v123, v54, v55) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v51 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_63;
      }
      v50 = v66;
    }
LABEL_63:
    if ( !LruCleanupDpcQueued )
    {
      v53 = (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v51 + pRemoteEndpointTable + 128))
                         / 0x3E8);
      if ( (unsigned int)v53 > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        if ( (byte_1C022270A & 4) != 0 )
        {
          StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
          v90 = KeReadStateEvent(LowMemoryEvent);
          v91 = KeReadStateEvent(HighNonPagedPoolEvent);
          v92 = KeReadStateEvent(HighMemoryEvent);
          McTemplateK0qqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&DPC_CLEANUP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            v92,
            v91,
            v90,
            StateEvent);
          v27 = v114;
        }
        LruCleanupDpcQueued = 1;
        KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)SystemArgument2c);
      }
    }
    if ( v50 )
    {
      if ( gAleDebugEnabled )
      {
        v93 = *(_QWORD *)(v50 + 152);
        v53 = 0xBADBADFABADBADFAuLL;
        if ( v93 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v93 + 16));
      }
      v114 = v50 + 128;
      SystemArgument2d = (volatile signed __int32 *)(v50 + 128);
      v67 = *(_BYTE *)(v50 + 133);
      do
      {
        v68 = *SystemArgument2d;
        if ( (*SystemArgument2d & 2) != 0 || (v68 & 1) == 0 && (v67 || v68 < 4) )
        {
          WfpReportSysErrorAsNtStatus(v53, "WfpAleFastFindRemoteEndpoint", 3221226021LL);
          goto LABEL_66;
        }
        v53 = v68 + 4;
      }
      while ( v68 != _InterlockedCompareExchange(SystemArgument2d, v53, v68) );
      v69 = *(_DWORD *)(v50 + 48);
      if ( (v69 & 0x40000000) != 0
        || (*(_DWORD *)(v50 + 280) & 1) != 0
        || (*(_DWORD *)(v50 + 200) & 4) != 0
        || (*(_DWORD *)(v50 + 48) & 0xC000) == 0xC000 )
      {
        v106 = 0;
      }
      else
      {
        v106 = 1;
        if ( (v69 & 0x8000) == 0 )
          _InterlockedExchange64((volatile __int64 *)(v50 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
    v27 = v50;
LABEL_66:
    v56 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v57 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v57 == 4 )
        **v57 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v56 + v51 + 64), &LockState);
    if ( !v27 )
      return 0;
    v13 = a2;
    v28 = v106;
LABEL_34:
    v29 = *(_DWORD *)(v27 + 48);
    v30 = a7;
    if ( (v29 & 0x100000) == 0 && a7 )
      *(_BYTE *)(v27 + 494) = 1;
    if ( v28 && (v29 & 0x8000) == 0 )
    {
      if ( SpinLock[10] != 6 || (v94 = SpinLock[12], (v94 & 0x10) != 0) )
      {
        v31 = (PKSPIN_LOCK)(v27 + 360);
      }
      else if ( (v94 & 0x1000) != 0 )
      {
        v31 = (PKSPIN_LOCK)(SpinLock + 90);
      }
      else
      {
        memset(&v122, 0, sizeof(v122));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v122);
        _m_prefetchw(SpinLock + 12);
        v95 = SpinLock[12];
        do
        {
          v96 = v95;
          v95 = _InterlockedCompareExchange(SpinLock + 12, v95 | 0x1000, v95);
        }
        while ( v96 != v95 );
        v31 = (PKSPIN_LOCK)(SpinLock + 90);
        if ( (v95 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(v13, 17, 0, 0, 0, (__int64)(SpinLock + 90));
        AleReleaseEndpointLock(SpinLock, &v122);
        v30 = a7;
      }
      v32 = v13;
      if ( v30 )
      {
        if ( v13 == 2 )
          v33 = 16;
        else
          v33 = 18;
        if ( ((unsigned int)KfdIsLayerEmpty(v33)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v33, v31))
          && (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          goto LABEL_44;
        }
      }
      else
      {
        v70 = v108;
        v71 = 14LL;
        if ( v32 == 2 )
          LOWORD(v71) = 12;
        v109 = v71;
        if ( ((*(_DWORD *)(v108 + 136) & 0x2000000) != 0
           || (unsigned int)KfdIsLayerEmpty(v71)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v109, v31 + 2))
          && (unsigned int)KfdIsLayerEmpty(78LL)
          && ((*(_DWORD *)(v70 + 136) & 0x2000000) == 0 || (a10 & 8) == 0) )
        {
LABEL_44:
          v112 = 0;
          if ( v31
            && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v31 + 28), &v112)
            && v112 == *((_DWORD *)v31 + 12) )
          {
            v21 = v32 == 2;
            v34 = 26;
            if ( v21 )
              v34 = 24;
            if ( (unsigned int)KfdIsLayerEmpty(v34)
              || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v34, v31 + 4) )
            {
              v99 = 1;
              if ( v11 )
              {
                if ( gAleDebugEnabled )
                {
                  v97 = *(_QWORD *)(v11 + 152);
                  if ( v97 != 0xBADBADFABADBADFAuLL )
                    _InterlockedDecrement((volatile signed __int32 *)(v97 + 72));
                }
                SystemArgument2b = (PVOID)(v11 + 128);
                v35 = *(_BYTE *)(v11 + 132);
                do
                {
                  v37 = *(_DWORD *)SystemArgument2b & 3 | (4 * (*(_DWORD *)SystemArgument2b >> 2) - 4);
                  if ( v35 && v37 < 4 )
                    v37 |= 2u;
                  v36 = *(_DWORD *)SystemArgument2b;
                }
                while ( v36 != _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2b, v37, v36) );
LABEL_55:
                if ( v37 < 4 && (v37 & 3) != 1 )
                {
                  v113 = *((_QWORD *)SystemArgument2b + 3);
                  (*((void (__fastcall **)(_QWORD))SystemArgument2b + 2))(*((_QWORD *)SystemArgument2b + 1));
                  if ( gAleDebugEnabled )
                  {
                    if ( v113 != 0xBADBADFABADBADFAuLL )
                      WfpPoolFree(&v113);
                  }
                }
                return v99;
              }
              if ( a8 )
              {
                WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v27);
                return v99;
              }
LABEL_121:
              if ( gAleDebugEnabled )
              {
                v98 = *(_QWORD *)(v27 + 152);
                if ( v98 != 0xBADBADFABADBADFAuLL )
                  _InterlockedDecrement((volatile signed __int32 *)(v98 + 16));
              }
              SystemArgument2b = (PVOID)(v27 + 128);
              v72 = *(_BYTE *)(v27 + 132);
              do
              {
                v37 = *(_DWORD *)SystemArgument2b & 3 | (4 * (*(_DWORD *)SystemArgument2b >> 2) - 4);
                if ( v72 && v37 < 4 )
                  v37 |= 2u;
                v73 = *(_DWORD *)SystemArgument2b;
              }
              while ( v73 != _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2b, v37, v73) );
              goto LABEL_55;
            }
          }
        }
      }
    }
    if ( !a8 )
      goto LABEL_121;
    WfpAleDereferenceEndpoint(v27, 18LL);
    return 0;
  }
  return 1;
}
