/*
 * XREFs of FlpNdisRequestUnderReference
 * Callers:
 *     Fl8pPCFSetARPFilter
 *     Fl8pPCFSetUDPFilter
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpEnableWakeupCapabilities
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpMulticastListSet
 *     FlpNdisRequest
 *     FlpOpenAdapterComplete
 *     FlpPCFClearFilter
 *     FlpProcessIsolationConfiguration
 *     FlpRestartPnpEvent
 *     FlpSerializedAddWolPatternWorker
 *     FlpSerializedNdisResetFiltersWorker
 *     FlpSerializedNdisSetPacketFilterWorker
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetLocalPortWakePattern
 *     FlQueryInterface
 *     FlRdmaNsiEnumerateNdkItemsCommon
 *     FlRdmaNsiSetAllGlobalParameters
 *     FltpInitializeInterface
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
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
  unsigned __int8 AggregateFieldTypes; // al
  int v18; // eax
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  _BYTE OidRequest[280]; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1A8h] [rbp+A0h] BYREF
  void *v29; // [rsp+1B8h] [rbp+B0h]
  int v30; // [rsp+1C0h] [rbp+B8h]
  int v31; // [rsp+1C4h] [rbp+BCh]
  __int64 *v32; // [rsp+1C8h] [rbp+C0h]
  int v33; // [rsp+1D0h] [rbp+C8h]
  int v34; // [rsp+1D4h] [rbp+CCh]
  int *v35; // [rsp+1D8h] [rbp+D0h]
  int v36; // [rsp+1E0h] [rbp+D8h]
  int v37; // [rsp+1E4h] [rbp+DCh]
  unsigned int *v38; // [rsp+1E8h] [rbp+E0h]
  int v39; // [rsp+1F0h] [rbp+E8h]
  int v40; // [rsp+1F4h] [rbp+ECh]
  int *v41; // [rsp+1F8h] [rbp+F0h]
  int v42; // [rsp+200h] [rbp+F8h]
  int v43; // [rsp+204h] [rbp+FCh]
  int *v44; // [rsp+208h] [rbp+100h]
  int v45; // [rsp+210h] [rbp+108h]
  int v46; // [rsp+214h] [rbp+10Ch]
  __int64 *v47; // [rsp+218h] [rbp+110h]
  int v48; // [rsp+220h] [rbp+118h]
  int v49; // [rsp+224h] [rbp+11Ch]

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)&OidRequest[48] = a6;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  *(_DWORD *)&OidRequest[32] = a4;
  if ( a3 > 1 )
  {
    *(_DWORD *)&OidRequest[52] = a6;
  }
  v11 = NdisOidRequest(*(NDIS_HANDLE *)(a1 + 1040), (PNDIS_OID_REQUEST)OidRequest);
  v12 = v11;
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v12 == -1073676265 )
    {
      v12 = 3221225659LL;
    }
  }
  else
  {
    if ( a7 )
    {
      v18 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
      {
        v18 = *(_DWORD *)&OidRequest[56];
      }
      *a7 = v18;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (unk_1C022270D & 2) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_OID_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 952),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v13);
    }
    if ( (unsigned int)dword_1C021B798 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v46 = 0;
        v49 = 0;
        v32 = &v25;
        v35 = &v19;
        v38 = &v20;
        v21 = *(_DWORD *)(a1 + 952);
        v41 = &v21;
        v22 = *(_DWORD *)(a1 + 1020);
        v44 = &v22;
        v47 = &v26;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1C021B7A0;
        v36 = 4;
        v39 = 4;
        v42 = 4;
        v45 = 4;
        v25 = 1LL;
        v33 = 8;
        v19 = a4;
        v20 = v14;
        v26 = 2048LL;
        v48 = 8;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = v16;
        UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
        v29 = &unk_1C01EAC8F;
        UserData.Reserved = 2;
        v30 = 92;
        v31 = 1;
        LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
          if ( AggregateFieldTypes )
          {
            InsertEventEntryInLookUpTable(
              (__int64)&dword_1C021B798,
              (__int128 *)&EventDescriptor,
              8u,
              (unsigned __int8 *)&UserData,
              AggregateFieldTypes);
          }
          else
          {
            EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
          }
        }
      }
    }
  }
  return v14;
}
