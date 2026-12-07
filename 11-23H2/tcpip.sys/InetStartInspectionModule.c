/*
 * XREFs of InetStartInspectionModule
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     InetInitializeWFPGlobalTriageBlock
 *     IPsecWfpDispatchTableInit
 *     memmove
 *     memset
 *     PplDestroyLookasideList
 *     PplpRetrieveListIndex
 *     ReadExemptPortList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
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
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD *v14; // rax
  int v16; // r8d
  const char *v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // r14
  void *v20; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v22; // rbx
  _LOOKASIDE_LIST_EX *v23; // rax
  _QWORD *v24; // rcx
  _QWORD v25[48]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v27; // [rsp+1D8h] [rbp+D0h]
  __int64 (__fastcall *v28)(__int64, __int64, __int64, __int64, __int64); // [rsp+1E8h] [rbp+E0h]
  _QWORD *(__fastcall *v29)(__int64, __int64); // [rsp+1F0h] [rbp+E8h]
  __int64 (__fastcall *v30)(__int64); // [rsp+1F8h] [rbp+F0h]
  __int64 (__fastcall *v31)(__int64, __int64, int); // [rsp+200h] [rbp+F8h]
  __int64 (__fastcall *v32)(__int64, char); // [rsp+208h] [rbp+100h]

  v26[0] = 0LL;
  v26[1] = 0LL;
  v27 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v25[0] = InetInspectCreateEndpoint;
  v25[1] = InetInspectCleanupEndpoint;
  v25[2] = IppInspectLookupNlClientFlags;
  v25[3] = IppInspectInjectTlSend;
  v25[4] = IppInspectBuildHeaders;
  v25[5] = IppInspectSkipNetworkLayerHeaders;
  v25[6] = IppInspectFillIpv4PacketChecksum;
  v25[7] = IppInspectInjectRawSend;
  v25[8] = IppInspectInjectForward;
  v25[9] = IppInspectInjectReceive;
  v25[10] = WfpAlePendOperation;
  v25[11] = WfpAleCompleteOperation;
  v25[12] = WfpAleFreeAleIpsecContext;
  v25[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v25[14] = WfpAleLookupNlSessionState;
  v25[15] = WfpAleRequestEndpointDeleteNotification;
  v25[16] = WfpAleCancelEndpointDeleteNotification;
  v25[17] = WfpAleForceReclassifyLayer;
  v25[18] = FwppStreamInject;
  v25[19] = FwppStreamContinue;
  v25[20] = FwppCopyStreamDataToBuffer;
  v25[21] = FwppAdvanceStreamDataPastOffset;
  v25[22] = FwppTruncateStreamDataAfterOffset;
  v25[23] = FwppDiscardClonedStreamData;
  v25[24] = WfpAleAcquireEndpointContextFromHandle;
  v25[25] = WfpAleReleaseEndpointContext;
  v25[26] = WfpAleAcquireStackEndpoint;
  v25[27] = WfpAleReleaseStackEndpoint;
  v25[28] = WfpAleFindAndAcquireTcb;
  v25[29] = IppInspectInitializeRawSendSessionInfo;
  v25[30] = IppInspectCleanupRawSendSessionInfo;
  v25[31] = WfpAleEdgeTraversalQuery;
  v25[32] = AleGetOriginalAleFlow;
  v25[33] = AleQueryConnectionRedirectState;
  v25[34] = AleRequestConnectionAbort;
  v25[35] = AleQueryConnectionSioFormatRedirectRecords;
  v25[36] = AleProxiedEndpointClassifiableFieldGet;
  v25[37] = AleProxiedEndpointMetadataValueGet;
  v25[38] = AleProxiedEndpointWasRedirectedToProxy;
  v25[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v25[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v25[41] = AleProxiedEndpointReferenceEndpoint;
  v25[42] = AleProxiedEndpointDereferenceEndpoint;
  v25[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v25[44] = WfpAleEDPPolicyChangedForProcess;
  v25[45] = WfpProcessTokenUpdate;
  v25[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v28 = IPsecPacketStateClone;
  v29 = IPSecCleanupPacketState;
  v30 = WfppTaggedContextInit;
  v31 = WfppTaggedContextClone;
  v32 = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet((__int64)v26);
  v2 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  v4 = v2;
  if ( v2 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
LABEL_20:
    v16 = v4;
    v17 = "KfdRegisterLayerEventNotify";
LABEL_22:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v3, v17, v16);
LABEL_17:
    if ( !PerProcessorLookasideList )
    {
      return (unsigned int)PerProcessorLookasideList;
    }
    goto LABEL_23;
  }
  if ( v2 )
  {
    goto LABEL_20;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x290uLL,
                                0x70707746u,
                                0,
                                &gMetadataLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_17;
  }
  WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 0x290uLL, 0x70707746u, 0, &gIncomingValuesLookasideList);
  PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 'ppwF', &gPerProcessorContext);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_17;
  }
  gWfpPerProContext = (__int64)gPerProcessorContext;
  KeQueryTimeIncrement();
  FwpsTcpIpDispatchTableAndGlobalsSet0((__int64)v25, gWfpPerProContext, 72LL);
  KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
  memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = 0;
  if ( !ActiveProcessorCount )
  {
LABEL_14:
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x278uLL,
                                  0x44456552u,
                                  0,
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
      IPsecGwDispatchTableInit((__int64)&gIPsecGwDispatchTable);
      ReadExemptPortList();
      return (unsigned int)PerProcessorLookasideList;
    }
    goto LABEL_17;
  }
  v8 = 0LL;
  while ( 1 )
  {
    v9 = WfpAllocateFromPerProcessorLookasideList(
           (__int64)gMetadataLookasideList,
           (_QWORD *)gPerProcessorContext + 9 * v7 + 2);
    LODWORD(PerProcessorLookasideList) = v9;
    if ( v9 )
    {
      break;
    }
    v10 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * v7 + 3);
    LODWORD(PerProcessorLookasideList) = v10;
    if ( v10 )
    {
      break;
    }
    v11 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v7 + 5);
    LODWORD(PerProcessorLookasideList) = v11;
    if ( v11 )
    {
      break;
    }
    v12 = WfpPoolAllocNonPaged(0x88uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v7);
    LODWORD(PerProcessorLookasideList) = v12;
    if ( v12 )
    {
      break;
    }
    **(_DWORD **)((char *)gPerProcessorContext + v8) = 0;
    v13 = WfpPoolAllocNonPaged(0x418uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v7 + 1);
    LODWORD(PerProcessorLookasideList) = v13;
    if ( v13 )
    {
      break;
    }
    v14 = WfpHistogramCreate();
    v3 = gPerProcessorContext;
    *(_QWORD *)((char *)gPerProcessorContext + v8 + 64) = v14;
    if ( !*(_QWORD *)((char *)gPerProcessorContext + v8 + 64) )
    {
      v16 = -1073741801;
      v17 = "WfpHistogramCreate";
      goto LABEL_22;
    }
    ++v7;
    v8 += 72LL;
    if ( v7 >= ActiveProcessorCount )
    {
      goto LABEL_14;
    }
  }
LABEL_23:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v18 = 0LL;
      v19 = 0LL;
      do
      {
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v19 + 8));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v19));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v19 + 40));
        v20 = *(void **)((char *)gPerProcessorContext + v18 + 24);
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gIncomingValuesLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v20);
        v22 = *(void **)((char *)gPerProcessorContext + v18 + 16);
        v23 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)gMetadataLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v23, v22);
        v24 = *(_QWORD **)((char *)gPerProcessorContext + v18 + 64);
        if ( v24 )
        {
          WfpHistogramDelete(v24);
          *(_QWORD *)((char *)gPerProcessorContext + v18 + 64) = 0LL;
        }
        v19 += 72LL;
        v18 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree('ppwF', &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
  {
    PplDestroyLookasideList((char *)gIncomingValuesLookasideList, 'ppwF');
  }
  if ( gMetadataLookasideList )
  {
    PplDestroyLookasideList((char *)gMetadataLookasideList, 'ppwF');
  }
  return (unsigned int)PerProcessorLookasideList;
}
