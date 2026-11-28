/*
 * XREFs of InetStartInspectionModule @ 0x1C00C4FAC
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1B80 (InetStartInspectModule.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpHistogramCreate @ 0x1C00C55D0 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0 (WfpCreatePerProcessorLookasideList.c)
 *     ReadExemptPortList @ 0x1C00C7294 (ReadExemptPortList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00D238C (InetInitializeWFPGlobalTriageBlock.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x1C017D204 (WfpHistogramDelete.c)
 *     IPsecWfpDispatchTableInit @ 0x1C027ED94 (IPsecWfpDispatchTableInit.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  int v2; // eax
  void *v3; // rcx
  int v4; // ebx
  __int64 PerProcessorLookasideList; // rdi
  ULONG ActiveProcessorCount; // r12d
  ULONG v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rax
  int v11; // r8d
  const char *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r14
  void *v15; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v17; // rbx
  struct _LOOKASIDE_LIST_EX *v18; // rax
  int v19; // [rsp+30h] [rbp-D8h]
  int v20; // [rsp+30h] [rbp-D8h]
  _QWORD v21[48]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v23; // [rsp+1D8h] [rbp+D0h]
  __int64 (__fastcall *v24)(__int64, __int64); // [rsp+1E8h] [rbp+E0h]
  _QWORD *(__fastcall *v25)(__int64); // [rsp+1F0h] [rbp+E8h]
  __int64 (__fastcall *v26)(__int64); // [rsp+1F8h] [rbp+F0h]
  __int64 (*v27)(); // [rsp+200h] [rbp+F8h]
  __int64 (__fastcall *v28)(__int64, char); // [rsp+208h] [rbp+100h]

  v22[0] = 0LL;
  v22[1] = 0LL;
  v23 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v21[0] = InetInspectCreateEndpoint;
  v21[1] = InetInspectCleanupEndpoint;
  v21[2] = IppInspectLookupNlClientFlags;
  v21[3] = IppInspectInjectTlSend;
  v21[4] = IppInspectBuildHeaders;
  v21[5] = IppInspectSkipNetworkLayerHeaders;
  v21[6] = IppInspectFillIpv4PacketChecksum;
  v21[7] = IppInspectInjectRawSend;
  v21[8] = IppInspectInjectForward;
  v21[9] = IppInspectInjectReceive;
  v21[10] = WfpAlePendOperation;
  v21[11] = WfpAleCompleteOperation;
  v21[12] = WfpAleFreeAleIpsecContext;
  v21[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v21[14] = WfpAleLookupNlSessionState;
  v21[15] = WfpAleRequestEndpointDeleteNotification;
  v21[16] = WfpAleCancelEndpointDeleteNotification;
  v21[17] = WfpAleForceReclassifyLayer;
  v21[18] = FwppStreamInject;
  v21[19] = FwppStreamContinue;
  v21[20] = FwppCopyStreamDataToBuffer;
  v21[21] = FwppAdvanceStreamDataPastOffset;
  v21[22] = FwppTruncateStreamDataAfterOffset;
  v21[23] = FwppDiscardClonedStreamData;
  v21[24] = WfpAleAcquireEndpointContextFromHandle;
  v21[25] = WfpAleReleaseEndpointContext;
  v21[26] = WfpAleAcquireStackEndpoint;
  v21[27] = WfpAleReleaseStackEndpoint;
  v21[28] = WfpAleFindAndAcquireTcb;
  v21[29] = IppInspectInitializeRawSendSessionInfo;
  v21[30] = IppInspectCleanupRawSendSessionInfo;
  v21[31] = WfpAleEdgeTraversalQuery;
  v21[32] = AleGetOriginalAleFlow;
  v21[33] = AleQueryConnectionRedirectState;
  v21[34] = AleRequestConnectionAbort;
  v21[35] = AleQueryConnectionSioFormatRedirectRecords;
  v21[36] = AleProxiedEndpointClassifiableFieldGet;
  v21[37] = AleProxiedEndpointMetadataValueGet;
  v21[38] = AleProxiedEndpointWasRedirectedToProxy;
  v21[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v21[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v21[41] = AleProxiedEndpointReferenceEndpoint;
  v21[42] = AleProxiedEndpointDereferenceEndpoint;
  v21[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v21[44] = WfpAleEDPPolicyChangedForProcess;
  v21[45] = WfpProcessTokenUpdate;
  v21[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v24 = IPsecPacketStateClone;
  v25 = IPSecCleanupPacketState;
  v26 = WfppTaggedContextInit;
  v27 = WfppTaggedContextClone;
  v28 = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v22);
  v2 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  v4 = v2;
  if ( v2 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
LABEL_20:
    v11 = v4;
    v12 = "KfdRegisterLayerEventNotify";
LABEL_22:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v3, (int)v12, v11);
LABEL_17:
    if ( !PerProcessorLookasideList )
      return (unsigned int)PerProcessorLookasideList;
    goto LABEL_23;
  }
  if ( v2 )
    goto LABEL_20;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                656LL,
                                1886418758,
                                0,
                                &gMetadataLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_17;
  LOWORD(v19) = 0;
  WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 656LL, 1886418758, v19, &gIncomingValuesLookasideList);
  PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                72 * MaximumProcessorCount,
                                0x70707746u,
                                (__int64 *)&gPerProcessorContext);
  if ( PerProcessorLookasideList )
    goto LABEL_17;
  gWfpPerProContext = (__int64)gPerProcessorContext;
  KeQueryTimeIncrement();
  FwpsTcpIpDispatchTableAndGlobalsSet0(v21, gWfpPerProContext, 72LL);
  KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
  memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = 0;
  if ( !ActiveProcessorCount )
  {
LABEL_14:
    LOWORD(v20) = 0;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  632LL,
                                  1145398610,
                                  v20,
                                  &gRemoteEndpointLookasideList);
    if ( !PerProcessorLookasideList )
    {
      InetInitializeWFPGlobalTriageBlock();
      IPsecWfpDispatchTableInit();
      qword_1C021FE68 = (__int64)IPSecGetTunnelInfoFromIPInformation;
      gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
      qword_1C021FE70 = (__int64)IPsecTransformClearTextPacket;
      qword_1C021FE78 = (__int64)IPsecSetIPsecGwCallbackDispatch;
      qword_1C021FE80 = (__int64)IPsecIsUdpEspPacket;
      IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
      ReadExemptPortList();
      return (unsigned int)PerProcessorLookasideList;
    }
    goto LABEL_17;
  }
  v8 = 0LL;
  while ( 1 )
  {
    PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                  (__int64)gMetadataLookasideList,
                                  (_QWORD *)gPerProcessorContext + 9 * v7 + 2);
    if ( PerProcessorLookasideList )
      break;
    PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                  (__int64)gIncomingValuesLookasideList,
                                  (_QWORD *)gPerProcessorContext + 9 * v7 + 3);
    if ( PerProcessorLookasideList )
      break;
    PerProcessorLookasideList = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v7 + 5);
    if ( PerProcessorLookasideList )
      break;
    PerProcessorLookasideList = WfpPoolAllocNonPaged(136LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v7);
    if ( PerProcessorLookasideList )
      break;
    **(_DWORD **)((char *)gPerProcessorContext + v8) = 0;
    PerProcessorLookasideList = WfpPoolAllocNonPaged(1048LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * v7 + 1);
    if ( PerProcessorLookasideList )
      break;
    v9 = WfpHistogramCreate();
    v3 = gPerProcessorContext;
    *(_QWORD *)((char *)gPerProcessorContext + v8 + 64) = v9;
    if ( !*(_QWORD *)((char *)gPerProcessorContext + v8 + 64) )
    {
      v11 = -1073741801;
      v12 = "WfpHistogramCreate";
      goto LABEL_22;
    }
    ++v7;
    v8 += 72LL;
    if ( v7 >= ActiveProcessorCount )
      goto LABEL_14;
  }
LABEL_23:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v13 = 0LL;
      v14 = 0LL;
      do
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v14 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v14));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v14 + 40));
        v15 = *(void **)((char *)gPerProcessorContext + v13 + 24);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   (__int64)gIncomingValuesLookasideList,
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v15);
        v17 = *(void **)((char *)gPerProcessorContext + v13 + 16);
        v18 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)gMetadataLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v18, v17);
        if ( *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) = 0LL;
        }
        v14 += 72LL;
        v13 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
