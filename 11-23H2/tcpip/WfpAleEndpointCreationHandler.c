/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0025C30
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006D5A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A14F0 (InetInspectCreateEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     IppInitializeProtocolSettings @ 0x1C00C46B8 (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00CA0C0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00CA400 (Ipv6pStartNextHeaderProcessor.c)
 *     IpAttachNlClient @ 0x1C00CBCD0 (IpAttachNlClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0067D90 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        struct _KTHREAD *a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  char v13; // bp
  char *v14; // rbx
  __int64 v15; // rcx
  char *v16; // rbx
  unsigned __int64 v17; // rcx
  bool v18; // zf
  char v19; // r9
  unsigned __int32 v20; // edx
  int v21; // eax
  volatile signed __int32 *v22; // rsi
  _QWORD *v23; // r15
  __int64 v24; // rdi
  volatile signed __int32 *v25; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // bp
  unsigned __int16 v29; // si
  __int64 v30; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 Pool2; // rax
  __int64 v34; // rcx
  unsigned int i; // ecx
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rax
  const char *v39; // rdx
  const char *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rax
  volatile signed __int32 *v43; // [rsp+20h] [rbp-48h]

  v13 = 0;
  *a9 = 0LL;
  v14 = (char *)endpointPPLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v14[176] )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, v14 + 64);
  v16 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64));
  if ( !v16 )
  {
    v38 = WfpReportSysErrorAsNtStatus(v15, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    LODWORD(v24) = v38;
    if ( v38 )
    {
      WfpReportError(v38, "WfpAllocateFromPerProcessorLookasideList");
      return (unsigned int)v24;
    }
  }
  memset(v16, 0, 0x2E8uLL);
  v17 = 0xBADBADFABADBADFAuLL;
  *((_QWORD *)v16 + 44) = a8;
  if ( a1 )
  {
    *((_WORD *)v16 + 30) = a2;
    v18 = gAleDebugEnabled == 0;
    *((_DWORD *)v16 + 10) = 6;
    if ( !v18 )
    {
      v41 = *(_QWORD *)(a1 + 152);
      if ( v41 != 0xBADBADFABADBADFAuLL )
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
    }
    v43 = (volatile signed __int32 *)(a1 + 128);
    v19 = *(_BYTE *)(a1 + 133);
    while ( 1 )
    {
      v20 = *v43;
      if ( (*v43 & 2) != 0 || (v20 & 1) == 0 && (v19 || v20 < 4) )
        break;
      v17 = v20 + 4;
      if ( v20 == _InterlockedCompareExchange(v43, v17, v20) )
      {
        *((_QWORD *)v16 + 68) = a1;
        *((_DWORD *)v16 + 152) = *(_DWORD *)(a1 + 608);
        v21 = *(_DWORD *)(a1 + 612);
        v22 = (volatile signed __int32 *)(v16 + 48);
        *((_DWORD *)v16 + 12) = 0;
        *((_DWORD *)v16 + 153) = v21;
        goto LABEL_11;
      }
    }
    v24 = WfpReportSysErrorAsNtStatus(v17, "WfpAleEndpointCreationHandler", 3221225473LL);
LABEL_66:
    if ( !v24 )
      return (unsigned int)v24;
    goto LABEL_73;
  }
  if ( a2 == 2 )
  {
    v27 = 12;
    v28 = 16;
    if ( a4 != 6 || (v29 = 20, a3 == 3) )
      v29 = 24;
  }
  else
  {
    v27 = 14;
    v28 = 18;
    if ( a4 != 6 || a3 == 3 )
      v29 = 26;
    else
      v29 = 22;
  }
  *((_WORD *)v16 + 208) = 0;
  *((_DWORD *)v16 + 102) = 0;
  if ( (unsigned int)KfdGetLayerCacheEpoch(v27, v16 + 376)
    && (unsigned int)KfdGetLayerCacheEpoch(v28, v16 + 360)
    && (unsigned int)KfdGetLayerCacheEpoch(v29, v16 + 392) )
  {
    if ( (unsigned int)KfdGetOffloadEpoch(v16 + 420) && (unsigned int)KfdGetOffloadEpoch(v16 + 424) )
    {
      if ( a4 != 6 || a3 == 3 )
      {
        --*((_DWORD *)v16 + 94);
        --*((_DWORD *)v16 + 90);
      }
      --*((_DWORD *)v16 + 98);
      --*((_DWORD *)v16 + 105);
      --*((_DWORD *)v16 + 106);
      *((_QWORD *)v16 + 48) = -1LL;
      *((_QWORD *)v16 + 46) = -1LL;
      *((_QWORD *)v16 + 50) = -1LL;
      goto LABEL_30;
    }
    v39 = "KfdGetOffloadEpoch";
  }
  else
  {
    v39 = "KfdGetLayerCacheEpoch";
  }
  v24 = WfpReportSysErrorAsNtStatus(v30, v39, 3221225473LL);
  if ( v24 )
  {
    v40 = "WfpAleInitializeEpochContext";
    goto LABEL_72;
  }
LABEL_30:
  v22 = (volatile signed __int32 *)(v16 + 48);
  _InterlockedOr((volatile signed __int32 *)v16 + 12, 0x1000u);
  *((_WORD *)v16 + 30) = a2;
  *((_DWORD *)v16 + 10) = a4;
  *((_DWORD *)v16 + 126) = PsGetProcessSessionId(a5);
  *((_DWORD *)v16 + 152) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
  if ( a6 )
  {
    CurrentThread = a6;
  }
  else
  {
    if ( (unsigned int)KeIsExecutingDpc() )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      goto LABEL_33;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_33:
  *((_DWORD *)v16 + 153) = ProcessObjectCompartmentId;
  if ( a4 != 6 || (*v22 & 0x10) != 0 )
  {
    if ( (*v22 & 0x40) != 0 )
      _InterlockedAnd(v22, 0xFFFFFFBF);
    if ( (*v22 & 0x80u) != 0 )
      _InterlockedAnd(v22, 0xFFFFFF7F);
    if ( (*((_DWORD *)v16 + 13) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v16 + 13, 0xFFFBFFFF);
  }
  if ( a3 == 3 )
    _InterlockedOr(v22, 0x10u);
  v24 = WfpAleCaptureSecurityInformation(v16, a5, a6);
  if ( v24 )
    goto LABEL_66;
  *((_QWORD *)v16 + 75) = a7;
  if ( a4 != 6 || (*v22 & 0x10) != 0 )
  {
    v24 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 16LL * *(unsigned int *)(pRemoteEndpointTable + 4), 1416850497LL);
    *((_QWORD *)v16 + 69) = Pool2;
    if ( !Pool2 )
      v24 = WfpReportSysErrorAsNtStatus(v34, "ExAllocatePool2", 3221225495LL);
    if ( !v24 )
    {
      for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); *v37 = v37 )
      {
        v36 = i++;
        v37 = (_QWORD *)(*((_QWORD *)v16 + 69) + 16 * v36);
        v37[1] = v37;
      }
      *((_QWORD *)v16 + 74) = v16 + 584;
      *((_QWORD *)v16 + 73) = v16 + 584;
      goto LABEL_50;
    }
    v40 = "WfpPoolAllocNonPaged";
LABEL_72:
    WfpReportError(v24, v40);
LABEL_73:
    if ( v16 )
      WfpAlepEndpointCleanup((PKSPIN_LOCK)v16);
    return (unsigned int)v24;
  }
LABEL_50:
  v13 = 1;
LABEL_11:
  *((_DWORD *)v16 + 50) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)v16);
  *((_DWORD *)v16 + 2) = 0;
  *((_QWORD *)v16 + 2) = 0LL;
  *((_QWORD *)v16 + 3) = 0LL;
  v23 = v16 + 152;
  *((_WORD *)v16 + 66) = 0;
  LODWORD(v24) = 0;
  v18 = gAleDebugEnabled == 0;
  *((_DWORD *)v16 + 32) = 1;
  *((_QWORD *)v16 + 17) = v16;
  *((_QWORD *)v16 + 18) = WfpAlepEndpointCleanup;
  if ( v18 )
  {
    v25 = v22;
    *v23 = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    if ( WfpPoolAllocNonPaged(80LL, 1919247937LL, v16 + 152) )
      *v23 = 0xBADBADFABADBADFAuLL;
    v25 = (volatile signed __int32 *)(v16 + 48);
  }
  if ( gAleDebugEnabled )
  {
    v42 = *((_QWORD *)v16 + 19);
    v25 = v22;
    if ( v42 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v42 + 4));
  }
  *((_DWORD *)v16 + 32) += 4;
  if ( v13 )
    _InterlockedOr(v25, 0x200u);
  _InterlockedOr(v25, 1u);
  *((_QWORD *)v16 + 78) = 0LL;
  *a9 = v16;
  return (unsigned int)v24;
}
