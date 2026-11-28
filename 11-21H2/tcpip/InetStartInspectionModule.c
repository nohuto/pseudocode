/*
 * XREFs of InetStartInspectionModule @ 0x1C00B893C
 * Callers:
 *     InetStartInspectModule @ 0x1C00B5B90 (InetStartInspectModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00B5C9C (InetInitializeWFPGlobalTriageBlock.c)
 *     ReadExemptPortList @ 0x1C00B7C20 (ReadExemptPortList.c)
 *     WfpHistogramCreate @ 0x1C00B8F58 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B97AC (WfpCreatePerProcessorLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x1C016ED1C (WfpHistogramDelete.c)
 *     IPsecWfpDispatchTableInit @ 0x1C0271638 (IPsecWfpDispatchTableInit.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  int v2; // eax
  void *v3; // rcx
  int v4; // ebx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r12d
  ULONG v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rax
  int v11; // r8d
  const char *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r14
  _SLIST_ENTRY *v15; // r12
  unsigned __int64 ListIndex; // rdi
  _SLIST_ENTRY *v17; // r12
  unsigned __int64 v18; // rdi
  int v19; // [rsp+30h] [rbp-D8h]
  int v20; // [rsp+30h] [rbp-D8h]
  _QWORD v21[46]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v23; // [rsp+1C8h] [rbp+C0h]
  __int64 (__fastcall *v24)(__int64, __int64); // [rsp+1D8h] [rbp+D0h]
  _QWORD *(__fastcall *v25)(__int64); // [rsp+1E0h] [rbp+D8h]
  __int64 (__fastcall *v26)(__int64); // [rsp+1E8h] [rbp+E0h]
  __int64 (*v27)(); // [rsp+1F0h] [rbp+E8h]
  __int64 (__fastcall *v28)(__int64, char); // [rsp+1F8h] [rbp+F0h]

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
  v21[23] = WfpAleAcquireEndpointContextFromHandle;
  v21[24] = WfpAleReleaseEndpointContext;
  v21[25] = WfpAleAcquireStackEndpoint;
  v21[26] = WfpAleReleaseStackEndpoint;
  v21[27] = WfpAleFindAndAcquireTcb;
  v21[28] = IppInspectInitializeRawSendSessionInfo;
  v21[29] = IppInspectCleanupRawSendSessionInfo;
  v21[30] = WfpAleEdgeTraversalQuery;
  v21[31] = AleGetOriginalAleFlow;
  v21[32] = AleQueryConnectionRedirectState;
  v21[33] = AleRequestConnectionAbort;
  v21[34] = AleQueryConnectionSioFormatRedirectRecords;
  v21[35] = AleProxiedEndpointClassifiableFieldGet;
  v21[36] = AleProxiedEndpointMetadataValueGet;
  v21[37] = AleProxiedEndpointWasRedirectedToProxy;
  v21[38] = AleProxiedEndpointRegisterForExitingEndpoint;
  v21[39] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v21[40] = AleProxiedEndpointReferenceEndpoint;
  v21[41] = AleProxiedEndpointDereferenceEndpoint;
  v21[42] = WfpSignalIPsecDecryptCompleteIkeV2;
  v21[43] = WfpAleEDPPolicyChangedForProcess;
  v21[44] = WfpProcessTokenUpdate;
  v21[45] = WfpAleSetEndpointBindingInterface;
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
  }
  else if ( !v2 )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  656LL,
                                  1886418758,
                                  0,
                                  &gMetadataLookasideList);
    if ( !PerProcessorLookasideList )
    {
      LOWORD(v19) = 0;
      WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 656LL, 1886418758, v19, &gIncomingValuesLookasideList);
      PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                    72 * MaximumProcessorCount,
                                    0x70707746u,
                                    (__int64 *)&gPerProcessorContext);
      if ( !PerProcessorLookasideList )
      {
        gWfpPerProContext = (__int64)gPerProcessorContext;
        KeQueryTimeIncrement();
        FwpsTcpIpDispatchTableAndGlobalsSet0(v21, gWfpPerProContext, 72LL);
        KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
        memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v7 = 0;
        if ( ActiveProcessorCount )
        {
          v8 = 0LL;
          while ( 1 )
          {
            PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                          (__int64)gMetadataLookasideList,
                                          (PSLIST_ENTRY *)gPerProcessorContext + 9 * v7 + 2);
            if ( PerProcessorLookasideList )
              break;
            PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                          (__int64)gIncomingValuesLookasideList,
                                          (PSLIST_ENTRY *)gPerProcessorContext + 9 * v7 + 3);
            if ( PerProcessorLookasideList )
              break;
            PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                          344LL,
                                          0x70707746u,
                                          (__int64 *)gPerProcessorContext + 9 * v7 + 5);
            if ( PerProcessorLookasideList )
              break;
            PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                          136LL,
                                          0x70707746u,
                                          (__int64 *)gPerProcessorContext + 9 * v7);
            if ( PerProcessorLookasideList )
              break;
            **(_DWORD **)((char *)gPerProcessorContext + v8) = 0;
            PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                          1048LL,
                                          0x70707746u,
                                          (__int64 *)gPerProcessorContext + 9 * v7 + 1);
            if ( PerProcessorLookasideList )
              break;
            v9 = WfpHistogramCreate();
            v3 = gPerProcessorContext;
            *(_QWORD *)((char *)gPerProcessorContext + v8 + 64) = v9;
            if ( !*(_QWORD *)((char *)gPerProcessorContext + v8 + 64) )
            {
              v11 = -1073741801;
              v12 = "WfpHistogramCreate";
              goto LABEL_17;
            }
            ++v7;
            v8 += 72LL;
            if ( v7 >= ActiveProcessorCount )
              goto LABEL_14;
          }
        }
        else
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
            qword_1C02167A8 = (__int64)IPSecGetTunnelInfoFromIPInformation;
            gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
            qword_1C02167B0 = (__int64)IPsecTransformClearTextPacket;
            qword_1C02167B8 = (__int64)IPsecSetIPsecGwCallbackDispatch;
            qword_1C02167C0 = (__int64)IPsecIsUdpEspPacket;
            IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
            ReadExemptPortList();
            return (unsigned int)PerProcessorLookasideList;
          }
        }
      }
    }
    goto LABEL_22;
  }
  v11 = v4;
  v12 = "KfdRegisterLayerEventNotify";
LABEL_17:
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v3, (int)v12, v11);
  if ( PerProcessorLookasideList )
  {
LABEL_22:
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
          v15 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 24);
          ListIndex = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
          ++*(_DWORD *)(ListIndex + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v15);
          }
          else
          {
            ++*(_DWORD *)(ListIndex + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v15, ListIndex);
          }
          v17 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 16);
          v18 = PplpRetrieveListIndex((__int64)gMetadataLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
          ++*(_DWORD *)(v18 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v17);
          }
          else
          {
            ++*(_DWORD *)(v18 + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v18 + 56))(v17, v18);
          }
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
  }
  return (unsigned int)PerProcessorLookasideList;
}
