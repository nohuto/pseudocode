/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C008803C
 * Callers:
 *     FlpMulticastListSet @ 0x1C0087EFC (FlpMulticastListSet.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00922F8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0093C90 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00A4268 (FlpEnableWakeupCapabilities.c)
 *     FlpRestartPnpEvent @ 0x1C00A55F4 (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01AF7D4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01AF94C (Fl8pPCFSetUDPFilter.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01B00E0 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01B037C (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1C01B17C8 (FlpPCFClearFilter.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01B2050 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01B2140 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01B2AE0 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01B2C74 (FlpSetLocalPortWakePattern.c)
 *     FltpInitializeInterface @ 0x1C01B6DE0 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01B8C88 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01B9370 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpNdisRequestUnderReference(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  ULONGLONG v16; // rdx
  int v17; // eax
  unsigned __int8 v18; // al
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  _BYTE OidRequest[280]; // [rsp+88h] [rbp-80h] BYREF
  void *UserData; // [rsp+1A8h] [rbp+A0h] BYREF
  int v29; // [rsp+1B0h] [rbp+A8h]
  int v30; // [rsp+1B4h] [rbp+ACh]
  void *v31; // [rsp+1B8h] [rbp+B0h]
  int v32; // [rsp+1C0h] [rbp+B8h]
  int v33; // [rsp+1C4h] [rbp+BCh]
  __int64 *v34; // [rsp+1C8h] [rbp+C0h]
  int v35; // [rsp+1D0h] [rbp+C8h]
  int v36; // [rsp+1D4h] [rbp+CCh]
  int *v37; // [rsp+1D8h] [rbp+D0h]
  int v38; // [rsp+1E0h] [rbp+D8h]
  int v39; // [rsp+1E4h] [rbp+DCh]
  unsigned int *v40; // [rsp+1E8h] [rbp+E0h]
  int v41; // [rsp+1F0h] [rbp+E8h]
  int v42; // [rsp+1F4h] [rbp+ECh]
  int *v43; // [rsp+1F8h] [rbp+F0h]
  int v44; // [rsp+200h] [rbp+F8h]
  int v45; // [rsp+204h] [rbp+FCh]
  int *v46; // [rsp+208h] [rbp+100h]
  int v47; // [rsp+210h] [rbp+108h]
  int v48; // [rsp+214h] [rbp+10Ch]
  __int64 *v49; // [rsp+218h] [rbp+110h]
  int v50; // [rsp+220h] [rbp+118h]
  int v51; // [rsp+224h] [rbp+11Ch]

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)&OidRequest[48] = a6;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  *(_DWORD *)&OidRequest[32] = a4;
  if ( a3 > 1 )
    *(_DWORD *)&OidRequest[52] = a6;
  v11 = NdisOidRequest(*(NDIS_HANDLE *)(a1 + 1032), (PNDIS_OID_REQUEST)OidRequest);
  v12 = v11;
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v12 == -1073676265 )
      v12 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      v17 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v17 = *(_DWORD *)&OidRequest[56];
      *a7 = v17;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (byte_1C021908D & 2) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_OID_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 944),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v13);
    if ( (unsigned int)dword_1C02117D8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL) )
      {
        v36 = 0;
        v39 = 0;
        v42 = 0;
        v45 = 0;
        v48 = 0;
        v51 = 0;
        v34 = &v25;
        v37 = &v19;
        v40 = &v20;
        v21 = *(_DWORD *)(a1 + 944);
        v43 = &v21;
        v22 = *(_DWORD *)(a1 + 1012);
        v46 = &v22;
        v49 = &v26;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C02117E0;
        v38 = 4;
        v41 = 4;
        v44 = 4;
        v47 = 4;
        v25 = 1LL;
        v35 = 8;
        v19 = a4;
        v20 = v14;
        v26 = 2048LL;
        v50 = 8;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = v16;
        v29 = *(unsigned __int16 *)off_1C02117E0;
        v31 = &unk_1C01E125C;
        v30 = 2;
        v32 = 92;
        v33 = 1;
        LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v18 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
          if ( v18 )
            InsertEventEntryInLookUpTable((__int64)&dword_1C02117D8, (int)&EventDescriptor, 8u, (__int64)&UserData, v18);
          else
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  return v14;
}
