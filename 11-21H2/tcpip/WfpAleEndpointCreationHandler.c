/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C00122E0
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A8D80 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C00B8568 (IppInitializeProtocolSettings.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00BE8F0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00BEC30 (Ipv6pStartNextHeaderProcessor.c)
 *     IpAttachNlClient @ 0x1C00BF810 (IpAttachNlClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0060D38 (WfpAleCaptureSecurityInformation.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v11; // bp
  unsigned __int64 v15; // r10
  char *v16; // rdi
  PSLIST_ENTRY v17; // rbx
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, char *); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // edi
  unsigned __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // bp
  unsigned __int16 v28; // si
  __int64 v29; // rcx
  const char *v30; // rdx
  __int64 v31; // rax
  int ThreadObjectCompartmentId; // eax
  int Next; // eax
  __int64 v34; // rax
  __int64 Pool2; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int i; // ecx
  __int64 v39; // rax
  _QWORD *v40; // rax
  bool v41; // zf
  __int64 v42; // rax
  char v43; // r9
  unsigned __int32 v44; // edx
  __int64 v45; // rax
  __int64 v46; // rax
  volatile signed __int32 *v49; // [rsp+B0h] [rbp+48h]

  v11 = 0;
  *a9 = 0LL;
  v15 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v16 = (char *)endpointPPLookasideList + v15 + 64;
  if ( !v16[112] )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, (char *)endpointPPLookasideList + v15 + 64);
  ++*((_DWORD *)v16 + 5);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
  if ( !v17 )
  {
    v18 = *((unsigned int *)v16 + 11);
    v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v16 + 6);
    v20 = *((unsigned int *)v16 + 10);
    v21 = *((unsigned int *)v16 + 9);
    ++*((_DWORD *)v16 + 6);
    v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v16);
    if ( !v17 )
    {
      v23 = WfpReportSysErrorAsNtStatus(v22, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v24 = v23;
      if ( v23 )
      {
        WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
        return v24;
      }
    }
  }
  memset(v17, 0, 0x2E8uLL);
  v25 = 0xBADBADFABADBADFAuLL;
  v17[22].Next = a8;
  if ( a1 )
  {
    v41 = gAleDebugEnabled == 0;
    *((_WORD *)&v17[3].Next + 6) = a2;
    *((_DWORD *)&v17[2].Next + 2) = 6;
    if ( !v41 )
    {
      v42 = *(_QWORD *)(a1 + 152);
      if ( v42 != 0xBADBADFABADBADFAuLL )
        _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
    }
    v49 = (volatile signed __int32 *)(a1 + 128);
    v43 = *(_BYTE *)(a1 + 133);
    while ( 1 )
    {
      v44 = *v49;
      if ( (*v49 & 2) != 0 || (v44 & 1) == 0 && (v43 || v44 < 4) )
        break;
      v25 = v44 + 4;
      if ( v44 == _InterlockedCompareExchange(v49, v25, v44) )
      {
        v17[34].Next = (_SLIST_ENTRY *)a1;
        LODWORD(v17[38].Next) = *(_DWORD *)(a1 + 608);
        HIDWORD(v17[38].Next) = *(_DWORD *)(a1 + 612);
        LODWORD(v17[3].Next) = 0;
        goto LABEL_66;
      }
    }
    v46 = WfpReportSysErrorAsNtStatus(v25, "WfpAleEndpointCreationHandler", 3221225473LL);
    v24 = v46;
    if ( v46 )
      goto LABEL_77;
    return v24;
  }
  if ( a2 == 2 )
  {
    v26 = 12;
    v27 = 16;
    if ( a4 != 6 || (v28 = 20, a3 == 3) )
      v28 = 24;
  }
  else
  {
    v26 = 14;
    v27 = 18;
    if ( a4 != 6 || a3 == 3 )
      v28 = 26;
    else
      v28 = 22;
  }
  LOWORD(v17[26].Next) = 0;
  *((_DWORD *)&v17[25].Next + 2) = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v26, &v17[23].Next + 1) )
  {
    v30 = "KfdGetLayerCacheEpoch";
    goto LABEL_25;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v27, &v17[22].Next + 1) )
  {
    v30 = "KfdGetLayerCacheEpoch";
    goto LABEL_25;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v28, &v17[24].Next + 1) )
  {
    v30 = "KfdGetLayerCacheEpoch";
    goto LABEL_25;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch((char *)&v17[26].Next + 4)
    || !(unsigned int)KfdGetOffloadEpoch(&v17[26].Next + 1) )
  {
    v30 = "KfdGetOffloadEpoch";
LABEL_25:
    v31 = WfpReportSysErrorAsNtStatus(v29, v30, 3221225473LL);
    v24 = v31;
    if ( v31 )
    {
      WfpReportError(v31, "WfpAleInitializeEpochContext");
      goto LABEL_77;
    }
    goto LABEL_31;
  }
  if ( a4 != 6 || a3 == 3 )
  {
    --*((_DWORD *)&v17[23].Next + 2);
    --*((_DWORD *)&v17[22].Next + 2);
  }
  --*((_DWORD *)&v17[24].Next + 2);
  --HIDWORD(v17[26].Next);
  --*((_DWORD *)&v17[26].Next + 2);
  v17[24].Next = (_SLIST_ENTRY *)-1LL;
  v17[23].Next = (_SLIST_ENTRY *)-1LL;
  v17[25].Next = (_SLIST_ENTRY *)-1LL;
LABEL_31:
  _InterlockedOr((volatile signed __int32 *)&v17[3], 0x1000u);
  *((_WORD *)&v17[3].Next + 6) = a2;
  *((_DWORD *)&v17[2].Next + 2) = a4;
  *((_DWORD *)&v17[31].Next + 2) = PsGetProcessSessionId(a5);
  LODWORD(v17[38].Next) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
  if ( a6 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
  }
  else if ( (unsigned int)KeIsExecutingDpc() )
  {
    ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
  }
  else
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  }
  HIDWORD(v17[38].Next) = ThreadObjectCompartmentId;
  if ( a4 != 6 || ((__int64)v17[3].Next & 0x10) != 0 )
  {
    Next = (int)v17[3].Next;
    if ( (Next & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v17[3], 0xFFFFFFBF);
      Next = (int)v17[3].Next;
    }
    if ( (Next & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v17[3], 0xFFFFFF7F);
    if ( (HIDWORD(v17[3].Next) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v17[3].Next + 1, 0xFFFBFFFF);
  }
  if ( a3 == 3 )
    _InterlockedOr((volatile signed __int32 *)&v17[3], 0x10u);
  v34 = WfpAleCaptureSecurityInformation(v17, a5, a6);
  v24 = v34;
  if ( v34 )
    goto LABEL_77;
  *((_QWORD *)&v17[37].Next + 1) = a7;
  if ( a4 == 6 && ((__int64)v17[3].Next & 0x10) == 0 )
  {
    v11 = 1;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 16LL * *(unsigned int *)(pRemoteEndpointTable + 4), 1416850497LL);
    *((_QWORD *)&v17[34].Next + 1) = Pool2;
    if ( !Pool2 )
    {
      v37 = WfpReportSysErrorAsNtStatus(v36, "ExAllocatePool2", 3221225495LL);
      v24 = v37;
      if ( v37 )
      {
        WfpReportError(v37, "WfpPoolAllocNonPaged");
LABEL_77:
        if ( v17 )
          WfpAlepEndpointCleanup((PKSPIN_LOCK)v17);
        return v24;
      }
    }
    for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); *v40 = v40 )
    {
      v39 = i++;
      v40 = (_QWORD *)(*((_QWORD *)&v17[34].Next + 1) + 16 * v39);
      v40[1] = v40;
    }
    v11 = 1;
    v17[37].Next = (PSLIST_ENTRY)((char *)v17 + 584);
    *((_QWORD *)&v17[36].Next + 1) = (char *)v17 + 584;
  }
LABEL_66:
  *((_DWORD *)&v17[12].Next + 2) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)v17);
  v41 = gAleDebugEnabled == 0;
  *((_DWORD *)&v17->Next + 2) = 0;
  v17[1].Next = 0LL;
  v24 = 0;
  *((_QWORD *)&v17[1].Next + 1) = 0LL;
  v17[9].Next = (_SLIST_ENTRY *)WfpAlepEndpointCleanup;
  LODWORD(v17[8].Next) = 1;
  WORD2(v17[8].Next) = 0;
  *((_QWORD *)&v17[8].Next + 1) = v17;
  if ( v41 )
  {
    *((_QWORD *)&v17[9].Next + 1) = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    if ( WfpPoolAllocNonPaged(80LL, 1919247937LL, &v17[9].Next + 1) )
      *((_QWORD *)&v17[9].Next + 1) = 0xBADBADFABADBADFAuLL;
    if ( gAleDebugEnabled )
    {
      v45 = *((_QWORD *)&v17[9].Next + 1);
      if ( v45 != 0xBADBADFABADBADFAuLL )
        _InterlockedIncrement((volatile signed __int32 *)(v45 + 4));
    }
  }
  LODWORD(v17[8].Next) += 4;
  if ( v11 )
    _InterlockedOr((volatile signed __int32 *)&v17[3], 0x200u);
  _InterlockedOr((volatile signed __int32 *)&v17[3], 1u);
  v17[39].Next = 0LL;
  *a9 = v17;
  return v24;
}
