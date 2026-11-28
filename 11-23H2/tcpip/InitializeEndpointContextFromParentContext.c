/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C00598E0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023CD0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C002B7BC (WfpOptionalInitializeEndpoint.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     TcpInspectFin @ 0x1C004ADF8 (TcpInspectFin.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00556D8 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectBindRequest @ 0x1C006761C (AleInspectBindRequest.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A4080 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5AC8 (WfpAleAuthorizeAcceptComplete.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BE810 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00DEF04 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAleGetMyUserLuid @ 0x1C0170350 (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0087D88 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C016854C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01A791C (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(char *SpinLock)
{
  KSPIN_LOCK v1; // rbp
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
  __int64 v28; // rcx
  const char *v29; // rdx
  KSPIN_LOCK v30; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v32; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v33; // [rsp+80h] [rbp+8h]
  int v34; // [rsp+80h] [rbp+8h]
  __int64 v35; // [rsp+88h] [rbp+10h]
  KSPIN_LOCK v36; // [rsp+90h] [rbp+18h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SecondaryAppMetaData = 0LL;
  v4 = 0LL;
  v36 = 0LL;
  if ( gAleDebugEnabled )
  {
    v4 = WfpPoolAllocNonPaged(43LL, 0x4C656C41u, (__int64 *)&v36);
    if ( !v4 )
      WfpStringCchCopyA("InitializeEndpointContextFromParentContext", 43LL, v36);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v5 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v5 && !v4 )
    *((_QWORD *)SpinLock + 3) = v36;
  if ( (*((_DWORD *)SpinLock + 12) & 0x200) == 0 )
  {
    v6 = *((_QWORD *)SpinLock + 68);
    *((_WORD *)SpinLock + 31) = *(_WORD *)(v6 + 62);
    *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v6 + 504);
    *((_DWORD *)SpinLock + 152) ^= (*((_DWORD *)SpinLock + 152) ^ *(_DWORD *)(v6 + 608)) & 0x7FFFFFFF;
    *((_QWORD *)SpinLock + 87) = *(_QWORD *)(v6 + 696);
    v7 = *(void **)(v6 + 704);
    if ( v7 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v7, *(_QWORD *)(v6 + 712));
      if ( SecondaryAppMetaData )
        goto LABEL_57;
      *((_QWORD *)SpinLock + 89) = *(_QWORD *)(v6 + 712);
    }
    *((_DWORD *)SpinLock + 152) &= ~0x80000000;
    *((_DWORD *)SpinLock + 153) = *(_DWORD *)(v6 + 612);
    *(_DWORD *)(v6 + 284) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 200), 0xFFFFFBFF);
    if ( (*(_DWORD *)(v6 + 48) & 0x2000) != 0 )
    {
      *((_DWORD *)SpinLock + 127) = *(_DWORD *)(v6 + 508);
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000u);
    }
    if ( (*(_DWORD *)(v6 + 48) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x4000u);
    if ( (*(_DWORD *)(v6 + 52) & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 1u);
    if ( (*(_DWORD *)(v6 + 52) & 2) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 2u);
    if ( (*(_DWORD *)(v6 + 200) & 4) != 0 )
      IPSecSetRequireSecurityOnEndpoint(SpinLock);
    if ( (*(_DWORD *)(v6 + 200) & 0x1000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x1000000u);
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x10u);
    if ( (*(_DWORD *)(v6 + 48) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x10000u);
    v8 = *(volatile signed __int32 **)(v6 + 160);
    if ( v8 )
    {
      *((_QWORD *)SpinLock + 20) = v8;
      _InterlockedIncrement(v8);
      if ( !*((_QWORD *)SpinLock + 32) )
      {
        v26 = *(_QWORD *)(v6 + 256);
        if ( v26 )
        {
          *((_QWORD *)SpinLock + 32) = v26;
          _InterlockedIncrement((volatile signed __int32 *)(v26 + 24));
        }
      }
      v27 = *(volatile signed __int32 **)(*((_QWORD *)SpinLock + 20) + 112LL);
      if ( v27 )
        _InterlockedIncrement(v27);
    }
    v9 = *(_QWORD *)(v6 + 496);
    if ( v9 )
    {
      WfpAleIncrementWaitRefEx(v9 + 32, 1LL);
      *((_QWORD *)SpinLock + 62) = *(_QWORD *)(v6 + 496);
    }
    v10 = *(_QWORD *)(v6 + 488);
    v32 = (volatile signed __int32 *)(v10 + 32);
    v11 = *(_BYTE *)(v10 + 37);
    do
      v12 = *v32;
    while ( (*v32 & 2) == 0
         && ((v12 & 1) != 0 || !v11 && v12 >= 4)
         && v12 != _InterlockedCompareExchange(v32, v12 + 4, v12) );
    *((_QWORD *)SpinLock + 61) = *(_QWORD *)(v6 + 488);
    v13 = *(_QWORD *)(v6 + 480);
    v33 = (volatile signed __int32 *)(v13 + 72);
    v14 = *(_BYTE *)(v13 + 77);
    do
      v15 = *v33;
    while ( (*v33 & 2) == 0
         && ((v15 & 1) != 0 || !v14 && v15 >= 4)
         && v15 != _InterlockedCompareExchange(v33, v15 + 4, v15) );
    v5 = (*((_DWORD *)SpinLock + 12) & 0x1000) == 0;
    *((_QWORD *)SpinLock + 60) = *(_QWORD *)(v6 + 480);
    if ( !v5 )
      goto LABEL_51;
    _m_prefetchw(SpinLock + 48);
    v16 = *((_DWORD *)SpinLock + 12);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 12, v16 | 0x1000, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x1000) != 0 )
      goto LABEL_51;
    v18 = *((_DWORD *)SpinLock + 10);
    v19 = (*((_DWORD *)SpinLock + 12) & 0x10) != 0;
    v34 = v18;
    v35 = 0LL;
    if ( *((_WORD *)SpinLock + 30) == 2 )
    {
      v20 = 12LL;
      v21 = 16;
      if ( v18 != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
        v22 = 24;
      else
        v22 = 20;
    }
    else
    {
      v20 = 14LL;
      v21 = 18;
      if ( v18 != 6 || (*((_DWORD *)SpinLock + 12) & 0x10) != 0 )
        v22 = 26;
      else
        v22 = 22;
    }
    *((_WORD *)SpinLock + 208) = 0;
    *((_DWORD *)SpinLock + 102) = 0;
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
              --*((_DWORD *)SpinLock + 94);
              --*((_DWORD *)SpinLock + 90);
            }
            --*((_DWORD *)SpinLock + 98);
            --*((_DWORD *)SpinLock + 105);
            --*((_DWORD *)SpinLock + 106);
            *((_QWORD *)SpinLock + 48) = -1LL;
            *((_QWORD *)SpinLock + 46) = -1LL;
            *((_QWORD *)SpinLock + 50) = -1LL;
LABEL_50:
            SecondaryAppMetaData = v35;
LABEL_51:
            _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200u);
            v24 = *(_QWORD *)(v6 + 448);
            if ( v24 )
            {
              *((_QWORD *)SpinLock + 56) = v24;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            if ( (*(_DWORD *)(v6 + 52) & 0x10000) != 0 )
              _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x10000u);
            if ( (*(_DWORD *)(v6 + 56) & 4) != 0 )
              _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 4u);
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
    v28 = WfpReportSysErrorAsNtStatus(v23, v29, 3221225473LL);
    v35 = v28;
    if ( v28 )
      WfpReportError(v28, "WfpAleInitializeEpochContext");
    goto LABEL_50;
  }
LABEL_57:
  v5 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = 0LL;
  v36 = 0LL;
  if ( v5 )
  {
    v30 = *((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
    v1 = v30;
    v36 = v30;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v1 )
    WfpPoolFree((void **)&v36);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
