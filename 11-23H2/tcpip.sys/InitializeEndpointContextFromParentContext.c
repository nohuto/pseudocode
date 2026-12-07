/*
 * XREFs of InitializeEndpointContextFromParentContext
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     IppInspectLocalDatagramsOut
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpInspectFin
 *     TcpTcbFastDatagram
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleGetMyUserLuid
 *     WfpAlepFlowEstablishedNotification
 *     WfpAleReauthorizeConnection
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpOptionalInitializeEndpoint
 *     WfpProcessInTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     IPSecSetRequireSecurityOnEndpoint
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAleIncrementWaitRefEx
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 SpinLock)
{
  _BYTE *v1; // rbp
  __int64 SecondaryAppMetaData; // rsi
  __int64 v4; // rdi
  bool v5; // zf
  KSPIN_LOCK v6; // rdi
  void *v7; // rcx
  volatile signed __int32 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // r9
  unsigned __int32 v12; // edx
  __int64 v13; // rax
  char v14; // r9
  unsigned __int32 v15; // edx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int v18; // eax
  BOOL v19; // r13d
  __int64 v20; // rcx
  unsigned __int16 v21; // r15
  unsigned __int16 v22; // r14
  __int64 v23; // rcx
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK v26; // rax
  volatile signed __int32 *v27; // rcx
  __int64 v28; // rax
  const char *v29; // rdx
  _BYTE *v30; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v32; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v33; // [rsp+80h] [rbp+8h]
  int v34; // [rsp+80h] [rbp+8h]
  __int64 v35; // [rsp+88h] [rbp+10h]
  _BYTE *v36; // [rsp+90h] [rbp+18h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SecondaryAppMetaData = 0LL;
  v4 = 0LL;
  v36 = 0LL;
  if ( gAleDebugEnabled )
  {
    v4 = WfpPoolAllocNonPaged(0x2BuLL, 'LelA', &v36);
    if ( !v4 )
    {
      WfpStringCchCopyA((__int64)"InitializeEndpointContextFromParentContext", 0x2BuLL, v36);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *(_DWORD *)(SpinLock + 8) )
  {
    ;
  }
  v5 = gAleDebugEnabled == 1;
  *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
  if ( v5 && !v4 )
  {
    *(_QWORD *)(SpinLock + 24) = v36;
  }
  if ( (*(_DWORD *)(SpinLock + 48) & 0x200) == 0 )
  {
    v6 = *(_QWORD *)(SpinLock + 544);
    *(_WORD *)(SpinLock + 62) = *(_WORD *)(v6 + 62);
    *(_DWORD *)(SpinLock + 504) = *(_DWORD *)(v6 + 504);
    *(_DWORD *)(SpinLock + 608) ^= (*(_DWORD *)(SpinLock + 608) ^ *(_DWORD *)(v6 + 608)) & 0x7FFFFFFF;
    *(_QWORD *)(SpinLock + 696) = *(_QWORD *)(v6 + 696);
    v7 = *(void **)(v6 + 704);
    if ( v7 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v7, *(_QWORD *)(v6 + 712), (_QWORD *)(SpinLock + 704));
      if ( SecondaryAppMetaData )
      {
        goto LABEL_57;
      }
      *(_QWORD *)(SpinLock + 712) = *(_QWORD *)(v6 + 712);
    }
    *(_DWORD *)(SpinLock + 608) &= ~0x80000000;
    *(_DWORD *)(SpinLock + 612) = *(_DWORD *)(v6 + 612);
    *(_DWORD *)(v6 + 284) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 200), 0xFFFFFBFF);
    if ( (*(_DWORD *)(v6 + 48) & 0x2000) != 0 )
    {
      *(_DWORD *)(SpinLock + 508) = *(_DWORD *)(v6 + 508);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x2000u);
    }
    if ( (*(_DWORD *)(v6 + 48) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
    }
    if ( (*(_DWORD *)(v6 + 52) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
    }
    if ( (*(_DWORD *)(v6 + 52) & 2) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
    }
    if ( (*(_DWORD *)(v6 + 200) & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(SpinLock);
    }
    if ( (*(_DWORD *)(v6 + 200) & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x1000000u);
    }
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
    }
    if ( (*(_DWORD *)(v6 + 48) & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x10000u);
    }
    v8 = *(volatile signed __int32 **)(v6 + 160);
    if ( v8 )
    {
      *(_QWORD *)(SpinLock + 160) = v8;
      _InterlockedIncrement(v8);
      if ( !*(_QWORD *)(SpinLock + 256) )
      {
        v26 = *(_QWORD *)(v6 + 256);
        if ( v26 )
        {
          *(_QWORD *)(SpinLock + 256) = v26;
          _InterlockedIncrement((volatile signed __int32 *)(v26 + 24));
        }
      }
      v27 = *(volatile signed __int32 **)(*(_QWORD *)(SpinLock + 160) + 112LL);
      if ( v27 )
      {
        _InterlockedIncrement(v27);
      }
    }
    v9 = *(_QWORD *)(v6 + 496);
    if ( v9 )
    {
      WfpAleIncrementWaitRefEx(v9 + 32, 1);
      *(_QWORD *)(SpinLock + 496) = *(_QWORD *)(v6 + 496);
    }
    v10 = *(_QWORD *)(v6 + 488);
    v32 = (volatile signed __int32 *)(v10 + 32);
    v11 = *(_BYTE *)(v10 + 37);
    do
    {
      v12 = *v32;
    }
    while ( (*v32 & 2) == 0
         && ((v12 & 1) != 0 || !v11 && v12 >= 4)
         && v12 != _InterlockedCompareExchange(v32, v12 + 4, v12) );
    *(_QWORD *)(SpinLock + 488) = *(_QWORD *)(v6 + 488);
    v13 = *(_QWORD *)(v6 + 480);
    v33 = (volatile signed __int32 *)(v13 + 72);
    v14 = *(_BYTE *)(v13 + 77);
    do
    {
      v15 = *v33;
    }
    while ( (*v33 & 2) == 0
         && ((v15 & 1) != 0 || !v14 && v15 >= 4)
         && v15 != _InterlockedCompareExchange(v33, v15 + 4, v15) );
    v5 = (*(_DWORD *)(SpinLock + 48) & 0x1000) == 0;
    *(_QWORD *)(SpinLock + 480) = *(_QWORD *)(v6 + 480);
    if ( !v5 )
    {
      goto LABEL_51;
    }
    _m_prefetchw((const void *)(SpinLock + 48));
    v16 = *(_DWORD *)(SpinLock + 48);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)(SpinLock + 48), v16 | 0x1000, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x1000) != 0 )
    {
      goto LABEL_51;
    }
    v18 = *(_DWORD *)(SpinLock + 40);
    v19 = (*(_DWORD *)(SpinLock + 48) & 0x10) != 0;
    v34 = v18;
    v35 = 0LL;
    if ( *(_WORD *)(SpinLock + 60) == 2 )
    {
      v20 = 12LL;
      v21 = 16;
      if ( v18 != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
      {
        v22 = 24;
      }
      else
      {
        v22 = 20;
      }
    }
    else
    {
      v20 = 14LL;
      v21 = 18;
      if ( v18 != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
      {
        v22 = 26;
      }
      else
      {
        v22 = 22;
      }
    }
    *(_WORD *)(SpinLock + 416) = 0;
    *(_DWORD *)(SpinLock + 408) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v20, SpinLock + 376) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v21, SpinLock + 360) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v22, SpinLock + 392) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch(SpinLock + 420) && (unsigned int)KfdGetOffloadEpoch(SpinLock + 424) )
          {
            if ( v34 != 6 || v19 )
            {
              --*(_DWORD *)(SpinLock + 376);
              --*(_DWORD *)(SpinLock + 360);
            }
            --*(_DWORD *)(SpinLock + 392);
            --*(_DWORD *)(SpinLock + 420);
            --*(_DWORD *)(SpinLock + 424);
            *(_QWORD *)(SpinLock + 384) = -1LL;
            *(_QWORD *)(SpinLock + 368) = -1LL;
            *(_QWORD *)(SpinLock + 400) = -1LL;
LABEL_50:
            SecondaryAppMetaData = v35;
LABEL_51:
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x200u);
            v24 = *(_QWORD *)(v6 + 448);
            if ( v24 )
            {
              *(_QWORD *)(SpinLock + 448) = v24;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            if ( (*(_DWORD *)(v6 + 52) & 0x10000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
            }
            if ( (*(_DWORD *)(v6 + 56) & 4) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(SpinLock + 56), 4u);
            }
            goto LABEL_57;
          }
          v29 = "KfdGetOffloadEpoch";
        }
        else
        {
          v29 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v29 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v29 = "KfdGetLayerCacheEpoch";
    }
    v28 = WfpReportSysErrorAsNtStatus(v23, v29, -1073741823);
    v35 = v28;
    if ( v28 )
    {
      WfpReportError(v28, "WfpAleInitializeEpochContext");
    }
    goto LABEL_50;
  }
LABEL_57:
  v5 = gAleDebugEnabled == 1;
  *(_QWORD *)(SpinLock + 16) = 0LL;
  v36 = 0LL;
  if ( v5 )
  {
    v30 = *(_BYTE **)(SpinLock + 24);
    *(_QWORD *)(SpinLock + 24) = 0LL;
    v1 = v30;
    v36 = v30;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v1 )
  {
    WfpPoolFree((void **)&v36);
  }
  if ( SecondaryAppMetaData )
  {
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  }
  return SecondaryAppMetaData;
}
