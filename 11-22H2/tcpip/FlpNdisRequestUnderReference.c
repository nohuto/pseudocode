/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C00A96A0
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C0089DC4 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C008B680 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C008C540 (FlpEnableWakeupCapabilities.c)
 *     FlpMulticastListSet @ 0x1C0098FCC (FlpMulticastListSet.c)
 *     FlpRestartPnpEvent @ 0x1C009C87C (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x1C009F3E8 (FlpNdisRequest.c)
 *     FlQueryInterface @ 0x1C00A9590 (FlQueryInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01BA0F4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01BA26C (Fl8pPCFSetUDPFilter.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01BAA20 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BACBC (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1C01BC110 (FlpPCFClearFilter.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01BC980 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01BCA70 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01BD4A0 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BD634 (FlpSetLocalPortWakePattern.c)
 *     FltpInitializeInterface @ 0x1C01C1820 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01C3668 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01C3D70 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     ExtractAggregateFieldTypes @ 0x1C00A99A4 (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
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
  unsigned __int8 v17; // al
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
      v12 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      v18 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v18 = *(_DWORD *)&OidRequest[56];
      *a7 = v18;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (byte_1C022174D & 2) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_OID_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 952),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v13);
    if ( (unsigned int)dword_1C021A798 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C021A798, 0x400000000000LL) )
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
        v21 = *(_DWORD *)(a1 + 952);
        v43 = &v21;
        v22 = *(_DWORD *)(a1 + 1020);
        v46 = &v22;
        v49 = &v26;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C021A7A0;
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
        v29 = *(unsigned __int16 *)off_1C021A7A0;
        v31 = &unk_1C01E9C8F;
        v30 = 2;
        v32 = 92;
        v33 = 1;
        LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021A7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v17 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
          if ( v17 )
            InsertEventEntryInLookUpTable(
              (__int64)&dword_1C021A798,
              (int)&EventDescriptor,
              8u,
              (unsigned __int8 *)&UserData,
              v17);
          else
            EtwWriteTransfer(qword_1C021A7B8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  return v14;
}
