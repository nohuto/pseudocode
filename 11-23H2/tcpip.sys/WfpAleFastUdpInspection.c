/*
 * XREFs of WfpAleFastUdpInspection
 * Callers:
 *     InetInspectReceiveDatagram
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPsecGetSAForTLShimEpoch
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpAleDereferenceEndpoint
 *     WfpAleInitializeEpochContext
 *     WfpAlepIsSameEndpoint
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_Dd
 */

char __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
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
  KSPIN_LOCK v11; // rbx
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
  void *v23; // rdi
  char v24; // r9
  unsigned __int32 v25; // edx
  int v26; // ecx
  KSPIN_LOCK v27; // r14
  char v28; // r8
  int v29; // eax
  char v30; // cl
  KSPIN_LOCK *v31; // rdi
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
  _NDIS_RW_LOCK_EX *v48; // rcx
  __int64 v49; // rax
  KSPIN_LOCK v50; // r13
  __int64 v51; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdi
  _DWORD **v55; // rax
  int v56; // esi
  unsigned __int16 v57; // ax
  unsigned int v58; // ecx
  int v59; // eax
  _QWORD *v60; // rax
  int v61; // edi
  __int64 v62; // rcx
  __int64 v63; // rdx
  KSPIN_LOCK v64; // r11
  char v65; // r11
  unsigned __int32 v66; // edx
  int v67; // ecx
  __int64 v68; // r13
  __int64 v69; // rcx
  char v70; // r9
  signed __int32 v71; // edx
  int IsLayerEmpty; // eax
  int v73; // eax
  __int64 SAForTLShimEpoch; // rax
  __int64 v75; // r13
  int v76; // r12d
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  __int64 v81; // rax
  int v82; // ecx
  int v83; // edi
  __int64 v84; // rcx
  __int64 v85; // r14
  int v86; // edi
  char StateEvent; // r14
  char v88; // si
  char v89; // di
  LONG v90; // eax
  __int64 v91; // rax
  int v92; // eax
  signed __int32 v93; // eax
  signed __int32 v94; // ett
  __int64 v95; // rax
  __int64 v96; // rax
  char v97; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *SystemArgument2a; // [rsp+48h] [rbp-B8h]
  signed __int32 *SystemArgument2b; // [rsp+48h] [rbp-B8h]
  unsigned __int64 SystemArgument2c; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *SystemArgument2d; // [rsp+48h] [rbp-B8h]
  char v104; // [rsp+50h] [rbp-B0h]
  _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v106; // [rsp+58h] [rbp-A8h]
  unsigned int v107; // [rsp+60h] [rbp-A0h]
  _LOCK_STATE_EX v108; // [rsp+64h] [rbp-9Ch] BYREF
  int v109; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v110; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v111; // [rsp+78h] [rbp-88h]
  int v112; // [rsp+80h] [rbp-80h] BYREF
  int v113; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v114; // [rsp+88h] [rbp-78h]
  char v115; // [rsp+8Ah] [rbp-76h]
  void *v116; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v120[79]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v121[16]; // [rsp+358h] [rbp+258h] BYREF

  v11 = 0LL;
  v106 = a9;
  v13 = a2;
  v14 = a4;
  memset(v120, 0, sizeof(v120));
  v114 = 0;
  v115 = 0;
  v97 = 0;
  v104 = 0;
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
            v73 = KfdIsLayerEmpty(54LL);
            if ( v73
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
  v56 = 0;
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v57 = __ROL2__(a5, 8);
    v58 = v57 & 0x1F;
    v59 = ExemptUDPPortRangeMap[(unsigned __int64)v57 >> 5];
    if ( _bittest(&v59, v58) )
    {
      return 1;
    }
  }
  if ( a9 )
  {
    v112 = 0;
    v56 = 0;
    v113 = 0;
    v60 = (_QWORD *)WfpNblInfoGet(a9);
    if ( !v60 || v60 == MmBadPointer )
    {
      goto LABEL_75;
    }
    v63 = v60[3];
    if ( v63 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v63, 0);
      v75 = SAForTLShimEpoch;
      if ( SAForTLShimEpoch )
      {
        *(_WORD *)&v108.OldIrql = 0;
        v108.Flags = 0;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v108);
        v76 = *(_DWORD *)(v75 + 1004);
        LOWORD(v109) = *(_WORD *)(v75 + 992);
        v107 = *(_DWORD *)(v75 + 996);
        *(_WORD *)&LockState.OldIrql = *(_WORD *)(v75 + 1000);
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v75 + 984), &v108);
        if ( v107 && v76 && (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)v109, (__int64)&v112) )
        {
          if ( v107 != v112 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v107,
                v112);
            }
LABEL_162:
            v14 = a4;
            v13 = a2;
LABEL_75:
            v56 = 0;
            goto LABEL_76;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, (__int64)&v113) )
          {
            if ( v76 == v113 )
            {
              return 1;
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v76,
                v113);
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
  v61 = gIPSecRequireSecurityConnectionCount;
  if ( v13 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
        {
          v77 = KfdIsLayerEmpty(52LL);
          if ( v77 && (unsigned int)KfdIsLayerEmpty(24LL) )
          {
            v78 = KfdIsLayerEmpty(70LL);
            v62 = v106;
            if ( v78 && (*(_DWORD *)(v106 + 136) & 0x400000) == 0 && !v61 )
            {
              v56 = 1;
            }
            goto LABEL_79;
          }
        }
      }
    }
LABEL_78:
    v62 = v106;
    goto LABEL_79;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
  {
    goto LABEL_78;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
  {
    goto LABEL_78;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
  {
    goto LABEL_78;
  }
  v79 = KfdIsLayerEmpty(54LL);
  if ( !v79 || !(unsigned int)KfdIsLayerEmpty(26LL) )
  {
    goto LABEL_78;
  }
  v80 = KfdIsLayerEmpty(71LL);
  v62 = v106;
  if ( v80 && (*(_DWORD *)(v106 + 136) & 0x400000) == 0 && !v61 )
  {
    return 1;
  }
LABEL_79:
  if ( !v56 )
  {
    if ( (*(_DWORD *)(v62 + 136) & 0x400000) != 0 )
    {
      return 0;
    }
LABEL_6:
    if ( (SpinLock[6] & 0x40004000) != 0 || (SpinLock[35] & 1) != 0 )
    {
      return 0;
    }
    v16 = *(__int64 **)(a3 + 16);
    v120[62] = (__int64)SpinLock;
    WORD2(v120[7]) = v13;
    v17 = 4LL;
    LODWORD(v120[5]) = 17;
    v18 = *v16;
    HIWORD(v120[7]) = a5;
    LOBYTE(v120[77]) = a7;
    v19 = *(_QWORD *)(a3 + 8);
    v120[60] = v18;
    BYTE4(v120[61]) = 1;
    v120[59] = *(_QWORD *)(v19 + 16);
    v20 = 16;
    if ( v13 == 2 )
    {
      v20 = 4;
    }
    else
    {
      v17 = 16LL;
    }
    v21 = (*((_DWORD *)SpinLock + 13) & 0x40000) == 0;
    LODWORD(v120[61]) = v20;
    if ( v21 )
    {
      LOWORD(v120[8]) = a6;
      v120[4] = v14;
      BYTE5(v120[61]) = 0;
    }
    else
    {
      memset(v121, 0, v17);
      BYTE5(v120[61]) = 2;
      v120[4] = (__int64)v121;
      LOWORD(v120[8]) = 0;
    }
    if ( a8 )
    {
      v11 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( SpinLock[91] )
      {
        v110 = 0LL;
        if ( gAleDebugEnabled )
        {
          v11 = WfpPoolAllocNonPaged(0x26uLL, 'LelA', &v110);
          if ( !v11 )
          {
            WfpStringCchCopyA((__int64)"WfpAleGetRefedUdpCachedRemoteEndpoint", 0x26uLL, v110);
          }
        }
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
        {
          ;
        }
        v22 = gAleDebugEnabled;
        if ( gAleDebugEnabled == 1 && !v11 )
        {
          SpinLock[3] = (KSPIN_LOCK)v110;
        }
        v11 = SpinLock[91];
        v23 = 0LL;
        SpinLock[2] = 0LL;
        v116 = 0LL;
        if ( v22 == 1 )
        {
          v23 = (void *)SpinLock[3];
          v116 = v23;
          SpinLock[3] = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v23 )
        {
          WfpPoolFree(&v116);
          v116 = 0LL;
        }
        if ( v11 )
        {
          if ( gAleDebugEnabled )
          {
            v81 = *(_QWORD *)(v11 + 152);
            if ( v81 != 0xBADBADFABADBADFAuLL )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v81 + 72));
            }
          }
          v111 = v11 + 128;
          SystemArgument2a = (volatile signed __int32 *)(v11 + 128);
          v24 = *(_BYTE *)(v11 + 133);
          do
          {
            v25 = *SystemArgument2a;
            if ( (*SystemArgument2a & 2) != 0 || (v25 & 1) == 0 && (v24 || v25 < 4) )
            {
              goto LABEL_196;
            }
          }
          while ( v25 != _InterlockedCompareExchange(SystemArgument2a, v25 + 4, v25) );
          if ( !WfpAlepIsSameEndpoint(v11, (__int64)v120) )
          {
            WfpAleDereferenceEndpoint(v11, 18);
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
            {
              _InterlockedExchange64(
                (volatile __int64 *)(v11 + 544),
                *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
            }
          }
          goto LABEL_34;
        }
      }
    }
LABEL_57:
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v27 = 0LL;
    v111 = 0LL;
    v39 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v120[4], LODWORD(v120[61]), 0LL);
    v40 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v120[8], 4LL, 0LL) ^ v39;
    v41 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v120[7] + 6, 2LL, 0LL) ^ v40;
    if ( LODWORD(v120[5]) == 58 && WORD2(v120[7]) == 23 )
    {
      if ( (unsigned __int8)(LOBYTE(v120[71]) + 0x80) <= 1u || (unsigned __int8)(LOBYTE(v120[71]) + 123) <= 3u )
      {
        goto LABEL_59;
      }
    }
    else
    {
      if ( LODWORD(v120[5]) != 1 )
      {
        goto LABEL_59;
      }
      if ( WORD2(v120[7]) != 2 )
      {
        goto LABEL_59;
      }
      if ( LOBYTE(v120[71]) <= 0x12u )
      {
        v82 = 419585;
        if ( _bittest(&v82, LOBYTE(v120[71])) )
        {
          goto LABEL_59;
        }
      }
    }
    v83 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v120[71], 1LL, 0LL) ^ v41;
    v41 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v120[71] + 1, 1LL, 0LL) ^ v83;
LABEL_59:
    v42 = v41 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v120[62], 8LL, 0LL);
    v43 = pRemoteEndpointTable;
    v44 = v42 | 0x80000000;
    v45 = v44;
    v107 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v46 = v44 & v107;
    CurrentIrql = KeGetCurrentIrql();
    v48 = *(_NDIS_RW_LOCK_EX **)((v46 << 7) + v43 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v48, &LockState, 0);
      if ( gWfpPerProContext )
      {
        v84 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v84 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v84 = 4;
      }
    }
    v49 = pRemoteEndpointTable;
    if ( v107 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      v85 = v46 << 7;
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v85 + v49 + 64), &LockState);
        v86 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v46 = v86 & v44;
        v85 = v46 << 7;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)((v46 << 7) + pRemoteEndpointTable + 64), &LockState);
        v49 = pRemoteEndpointTable;
      }
      while ( v86 != *(_DWORD *)(pRemoteEndpointTable + 8) );
      v27 = v111;
    }
    v50 = 0LL;
    SystemArgument2c = (unsigned int)v46;
    v51 = v46 << 7;
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v51 + v49 + 72), v45, &Context);
    if ( NextEntryHashTable )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&NextEntryHashTable[-24], (__int64)v120) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)(v51 + pRemoteEndpointTable + 72),
                               &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_63;
        }
      }
      v50 = v64;
    }
LABEL_63:
    if ( !LruCleanupDpcQueued )
    {
      v53 = (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                          - *(_QWORD *)(v51 + pRemoteEndpointTable + 128))
                         / 0x3E8);
      if ( (unsigned int)v53 > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        if ( (unk_1C022270A & 4) != 0 )
        {
          StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
          v88 = KeReadStateEvent(LowMemoryEvent);
          v89 = KeReadStateEvent(HighNonPagedPoolEvent);
          v90 = KeReadStateEvent(HighMemoryEvent);
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &DPC_CLEANUP,
            &MICROSOFT_TCPIP_PROVIDER,
            v90,
            v89,
            v88,
            StateEvent);
          v27 = v111;
        }
        LruCleanupDpcQueued = 1;
        KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)SystemArgument2c);
      }
    }
    if ( v50 )
    {
      if ( gAleDebugEnabled )
      {
        v91 = *(_QWORD *)(v50 + 152);
        v53 = 0xBADBADFABADBADFAuLL;
        if ( v91 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v91 + 16));
        }
      }
      v111 = v50 + 128;
      SystemArgument2d = (volatile signed __int32 *)(v50 + 128);
      v65 = *(_BYTE *)(v50 + 133);
      do
      {
        v66 = *SystemArgument2d;
        if ( (*SystemArgument2d & 2) != 0 || (v66 & 1) == 0 && (v65 || v66 < 4) )
        {
          WfpReportSysErrorAsNtStatus(v53, "WfpAleFastFindRemoteEndpoint", -1073741275);
          goto LABEL_66;
        }
        v53 = v66 + 4;
      }
      while ( v66 != _InterlockedCompareExchange(SystemArgument2d, v53, v66) );
      v67 = *(_DWORD *)(v50 + 48);
      if ( (v67 & 0x40000000) != 0
        || (*(_DWORD *)(v50 + 280) & 1) != 0
        || (*(_DWORD *)(v50 + 200) & 4) != 0
        || (*(_DWORD *)(v50 + 48) & 0xC000) == 0xC000 )
      {
        v104 = 0;
      }
      else
      {
        v104 = 1;
        if ( (v67 & 0x8000) == 0 )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(v50 + 544),
            *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
        }
      }
    }
    v27 = v50;
LABEL_66:
    v54 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v55 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v55 == 4 )
      {
        **v55 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v54 + v51 + 64), &LockState);
    if ( !v27 )
    {
      return 0;
    }
    v13 = a2;
    v28 = v104;
LABEL_34:
    v29 = *(_DWORD *)(v27 + 48);
    v30 = a7;
    if ( (v29 & 0x100000) == 0 && a7 )
    {
      *(_BYTE *)(v27 + 494) = 1;
    }
    if ( v28 && (v29 & 0x8000) == 0 )
    {
      if ( *((_DWORD *)SpinLock + 10) != 6 || (v92 = *((_DWORD *)SpinLock + 12), (v92 & 0x10) != 0) )
      {
        v31 = (KSPIN_LOCK *)(v27 + 360);
      }
      else if ( (v92 & 0x1000) != 0 )
      {
        v31 = SpinLock + 45;
      }
      else
      {
        memset(&v119, 0, sizeof(v119));
        AleAcquireEndpointLockEx(SpinLock, &v119, (__int64)"WfpGetEpochContext");
        _m_prefetchw(SpinLock + 6);
        v93 = *((_DWORD *)SpinLock + 12);
        do
        {
          v94 = v93;
          v93 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 12, v93 | 0x1000, v93);
        }
        while ( v94 != v93 );
        v31 = SpinLock + 45;
        if ( (v93 & 0x1000) == 0 )
        {
          WfpAleInitializeEpochContext(v13, 17, 0, 0, 0, (__int64)(SpinLock + 45));
        }
        AleReleaseEndpointLock((__int64)SpinLock, &v119);
        v30 = a7;
      }
      v32 = v13;
      if ( v30 )
      {
        if ( v13 == 2 )
        {
          v33 = 16;
        }
        else
        {
          v33 = 18;
        }
        if ( ((unsigned int)KfdIsLayerEmpty(v33)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v33, (__int64)v31))
          && (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          goto LABEL_44;
        }
      }
      else
      {
        v68 = v106;
        v69 = 14LL;
        if ( v32 == 2 )
        {
          LOWORD(v69) = 12;
        }
        v107 = v69;
        if ( ((*(_DWORD *)(v106 + 136) & 0x2000000) != 0
           || (unsigned int)KfdIsLayerEmpty(v69)
           || v31 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v107, (__int64)(v31 + 2)))
          && (unsigned int)KfdIsLayerEmpty(78LL)
          && ((*(_DWORD *)(v68 + 136) & 0x2000000) == 0 || (a10 & 8) == 0) )
        {
LABEL_44:
          v109 = 0;
          if ( v31
            && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v31 + 28), (__int64)&v109)
            && v109 == *((_DWORD *)v31 + 12) )
          {
            v21 = v32 == 2;
            v34 = 26;
            if ( v21 )
            {
              v34 = 24;
            }
            if ( (unsigned int)KfdIsLayerEmpty(v34)
              || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v34, (__int64)(v31 + 4)) )
            {
              v97 = 1;
              if ( v11 )
              {
                if ( gAleDebugEnabled )
                {
                  v95 = *(_QWORD *)(v11 + 152);
                  if ( v95 != 0xBADBADFABADBADFAuLL )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v95 + 72));
                  }
                }
                SystemArgument2b = (signed __int32 *)(v11 + 128);
                v35 = *(_BYTE *)(v11 + 132);
                do
                {
                  v37 = *SystemArgument2b & 3 | (4 * ((unsigned int)*SystemArgument2b >> 2) - 4);
                  if ( v35 && v37 < 4 )
                  {
                    v37 |= 2u;
                  }
                  v36 = *SystemArgument2b;
                }
                while ( v36 != _InterlockedCompareExchange(SystemArgument2b, v37, v36) );
LABEL_55:
                if ( v37 < 4 && (v37 & 3) != 1 )
                {
                  v110 = (_BYTE *)*((_QWORD *)SystemArgument2b + 3);
                  (*((void (__fastcall **)(_QWORD))SystemArgument2b + 2))(*((_QWORD *)SystemArgument2b + 1));
                  if ( gAleDebugEnabled )
                  {
                    if ( v110 != (_BYTE *)0xBADBADFABADBADFALL )
                    {
                      WfpPoolFree((void **)&v110);
                    }
                  }
                }
                return v97;
              }
              if ( a8 )
              {
                WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v27);
                return v97;
              }
LABEL_121:
              if ( gAleDebugEnabled )
              {
                v96 = *(_QWORD *)(v27 + 152);
                if ( v96 != 0xBADBADFABADBADFAuLL )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v96 + 16));
                }
              }
              SystemArgument2b = (signed __int32 *)(v27 + 128);
              v70 = *(_BYTE *)(v27 + 132);
              do
              {
                v37 = *SystemArgument2b & 3 | (4 * ((unsigned int)*SystemArgument2b >> 2) - 4);
                if ( v70 && v37 < 4 )
                {
                  v37 |= 2u;
                }
                v71 = *SystemArgument2b;
              }
              while ( v71 != _InterlockedCompareExchange(SystemArgument2b, v37, v71) );
              goto LABEL_55;
            }
          }
        }
      }
    }
    if ( !a8 )
    {
      goto LABEL_121;
    }
    WfpAleDereferenceEndpoint(v27, 18);
    return 0;
  }
  return 1;
}
