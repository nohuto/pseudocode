/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C0011C00
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C000FE40 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C0044CE0 (WfpOptionalInitializeEndpoint.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00CF408 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAleGetMyUserLuid @ 0x1C0161354 (WfpAleGetMyUserLuid.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C (QimCaptureSecurityInfoFromAleEndpoint.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0159228 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01997F0 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(char *SpinLock)
{
  KSPIN_LOCK v1; // rbp
  __int64 SecondaryAppMetaData; // rsi
  __int64 v4; // rdi
  bool v5; // zf
  KSPIN_LOCK v6; // rdi
  int v7; // edx
  void *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  volatile signed __int32 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r9
  unsigned __int32 v16; // edx
  __int64 v17; // rax
  char v18; // r9
  unsigned __int32 v19; // edx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  int v22; // eax
  BOOL v23; // r13d
  __int64 v24; // rcx
  unsigned __int16 v25; // r15
  unsigned __int16 v26; // r14
  __int64 v27; // rcx
  KSPIN_LOCK v28; // rax
  KSPIN_LOCK v30; // rax
  volatile signed __int32 *v31; // rcx
  const char *v32; // rdx
  __int64 v33; // rax
  KSPIN_LOCK v34; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v36; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v37; // [rsp+80h] [rbp+8h]
  int v38; // [rsp+80h] [rbp+8h]
  KSPIN_LOCK v39; // [rsp+88h] [rbp+10h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SecondaryAppMetaData = 0LL;
  v4 = 0LL;
  v39 = 0LL;
  if ( gAleDebugEnabled )
  {
    v4 = WfpPoolAllocNonPaged(43LL, 1281715265LL, &v39);
    if ( !v4 )
      WfpStringCchCopyA("InitializeEndpointContextFromParentContext", 43LL, v39);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v5 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v5 && !v4 )
    *((_QWORD *)SpinLock + 3) = v39;
  if ( (*((_DWORD *)SpinLock + 12) & 0x200) == 0 )
  {
    v6 = *((_QWORD *)SpinLock + 68);
    *((_WORD *)SpinLock + 31) = *(_WORD *)(v6 + 62);
    *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v6 + 504);
    *((_DWORD *)SpinLock + 152) ^= (*((_DWORD *)SpinLock + 152) ^ *(_DWORD *)(v6 + 608)) & 0x7FFFFFFF;
    v7 = *((_DWORD *)SpinLock + 152);
    *((_QWORD *)SpinLock + 87) = *(_QWORD *)(v6 + 696);
    v8 = *(void **)(v6 + 704);
    if ( v8 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v8, *(_QWORD *)(v6 + 712));
      if ( SecondaryAppMetaData )
        goto LABEL_56;
      v7 = *((_DWORD *)SpinLock + 152);
      *((_QWORD *)SpinLock + 89) = *(_QWORD *)(v6 + 712);
    }
    *((_DWORD *)SpinLock + 152) = v7 & 0x7FFFFFFF;
    *((_DWORD *)SpinLock + 153) = *(_DWORD *)(v6 + 612);
    *(_DWORD *)(v6 + 284) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 200), 0xFFFFFBFF);
    v9 = *(_DWORD *)(v6 + 48);
    if ( (v9 & 0x2000) != 0 )
    {
      *((_DWORD *)SpinLock + 127) = *(_DWORD *)(v6 + 508);
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000u);
      v9 = *(_DWORD *)(v6 + 48);
    }
    if ( (v9 & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000u);
    v10 = *(_DWORD *)(v6 + 52);
    if ( (v10 & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 1u);
      v10 = *(_DWORD *)(v6 + 52);
    }
    if ( (v10 & 2) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 2u);
    v11 = *(_DWORD *)(v6 + 200);
    if ( (v11 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(SpinLock);
      v11 = *(_DWORD *)(v6 + 200);
    }
    if ( (v11 & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x1000000u);
      v11 = *(_DWORD *)(v6 + 200);
    }
    if ( (v11 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x10u);
    if ( (*(_DWORD *)(v6 + 48) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x10000u);
    v12 = *(volatile signed __int32 **)(v6 + 160);
    if ( v12 )
    {
      *((_QWORD *)SpinLock + 20) = v12;
      _InterlockedIncrement(v12);
      if ( !*((_QWORD *)SpinLock + 32) )
      {
        v30 = *(_QWORD *)(v6 + 256);
        if ( v30 )
        {
          *((_QWORD *)SpinLock + 32) = v30;
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 24));
        }
      }
      v31 = *(volatile signed __int32 **)(*((_QWORD *)SpinLock + 20) + 112LL);
      if ( v31 )
        _InterlockedIncrement(v31);
    }
    v13 = *(_QWORD *)(v6 + 496);
    if ( v13 )
    {
      WfpAleIncrementWaitRefEx(v13 + 32, 1LL);
      *((_QWORD *)SpinLock + 62) = *(_QWORD *)(v6 + 496);
    }
    v14 = *(_QWORD *)(v6 + 488);
    v36 = (volatile signed __int32 *)(v14 + 32);
    v15 = *(_BYTE *)(v14 + 37);
    do
      v16 = *v36;
    while ( (*v36 & 2) == 0
         && ((v16 & 1) != 0 || !v15 && v16 >= 4)
         && v16 != _InterlockedCompareExchange(v36, v16 + 4, v16) );
    *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v6 + 488);
    v17 = *(_QWORD *)(v6 + 480);
    v37 = (volatile signed __int32 *)(v17 + 72);
    v18 = *(_BYTE *)(v17 + 77);
    do
      v19 = *v37;
    while ( (*v37 & 2) == 0
         && ((v19 & 1) != 0 || !v18 && v19 >= 4)
         && v19 != _InterlockedCompareExchange(v37, v19 + 4, v19) );
    v5 = (*((_DWORD *)SpinLock + 12) & 0x1000) == 0;
    *((_QWORD *)SpinLock + 60) = *(_QWORD *)(v6 + 480);
    if ( !v5 )
      goto LABEL_50;
    _m_prefetchw(SpinLock + 48);
    v20 = *((_DWORD *)SpinLock + 12);
    do
    {
      v21 = v20;
      v20 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 12, v20 | 0x1000, v20);
    }
    while ( v21 != v20 );
    if ( (v20 & 0x1000) != 0 )
      goto LABEL_50;
    v22 = *((_DWORD *)SpinLock + 10);
    v23 = (*((_DWORD *)SpinLock + 12) & 0x10) != 0;
    v38 = v22;
    if ( *((_WORD *)SpinLock + 30) == 2 )
    {
      v24 = 12LL;
      v25 = 16;
      if ( v22 != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
        v26 = 24;
      else
        v26 = 20;
    }
    else
    {
      v24 = 14LL;
      v25 = 18;
      if ( v22 != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
        v26 = 26;
      else
        v26 = 22;
    }
    *((_WORD *)SpinLock + 208) = 0;
    *((_DWORD *)SpinLock + 102) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v24, SpinLock + 376) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(v25, SpinLock + 360) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v26, SpinLock + 392) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch(SpinLock + 420) && (unsigned int)KfdGetOffloadEpoch(SpinLock + 424) )
          {
            if ( v38 != 6 || v23 )
            {
              --*((_DWORD *)SpinLock + 94);
              --*((_DWORD *)SpinLock + 90);
            }
            --*((_DWORD *)SpinLock + 98);
            --*((_DWORD *)SpinLock + 105);
            --*((_DWORD *)SpinLock + 106);
            *((_QWORD *)SpinLock + 48) = -1LL;
            *((_QWORD *)SpinLock + 46) = -1LL;
            *((_QWORD *)SpinLock + 50) = -1LL;
            SecondaryAppMetaData = 0LL;
LABEL_50:
            _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200u);
            v28 = *(_QWORD *)(v6 + 448);
            if ( v28 )
            {
              *((_QWORD *)SpinLock + 56) = v28;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            if ( (*(_DWORD *)(v6 + 52) & 0x10000) != 0 )
              _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x10000u);
            if ( (*(_DWORD *)(v6 + 56) & 4) != 0 )
              _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 4u);
            goto LABEL_56;
          }
          v32 = "KfdGetOffloadEpoch";
        }
        else
        {
          v32 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v32 = "KfdGetLayerCacheEpoch";
      }
    }
    else
    {
      v32 = "KfdGetLayerCacheEpoch";
    }
    v33 = WfpReportSysErrorAsNtStatus(v27, v32, 3221225473LL);
    SecondaryAppMetaData = v33;
    if ( v33 )
      WfpReportError(v33, "WfpAleInitializeEpochContext");
    goto LABEL_50;
  }
LABEL_56:
  v5 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = 0LL;
  v39 = 0LL;
  if ( v5 )
  {
    v34 = *((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
    v1 = v34;
    v39 = v34;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v1 )
    WfpPoolFree(&v39);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
