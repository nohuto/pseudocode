/*
 * XREFs of FlpNdisDirectRequestUnderReference @ 0x1C01C2354
 * Callers:
 *     FlpNdisDirectRequest @ 0x1C01C22AC (FlpNdisDirectRequest.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0025800 (InsertEventEntryInLookUpTable.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     ExtractAggregateFieldTypes @ 0x1C00AA224 (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpNdisDirectRequestUnderReference(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  void *v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  ULONGLONG v15; // rdx
  unsigned __int8 AggregateFieldTypes; // al
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  _BYTE OidRequest[280]; // [rsp+80h] [rbp-80h] BYREF
  void *UserData; // [rsp+1A0h] [rbp+A0h] BYREF
  int v28; // [rsp+1A8h] [rbp+A8h]
  int v29; // [rsp+1ACh] [rbp+ACh]
  void *v30; // [rsp+1B0h] [rbp+B0h]
  int v31; // [rsp+1B8h] [rbp+B8h]
  int v32; // [rsp+1BCh] [rbp+BCh]
  __int64 *v33; // [rsp+1C0h] [rbp+C0h]
  int v34; // [rsp+1C8h] [rbp+C8h]
  int v35; // [rsp+1CCh] [rbp+CCh]
  int *v36; // [rsp+1D0h] [rbp+D0h]
  int v37; // [rsp+1D8h] [rbp+D8h]
  int v38; // [rsp+1DCh] [rbp+DCh]
  unsigned int *v39; // [rsp+1E0h] [rbp+E0h]
  int v40; // [rsp+1E8h] [rbp+E8h]
  int v41; // [rsp+1ECh] [rbp+ECh]
  int *v42; // [rsp+1F0h] [rbp+F0h]
  int v43; // [rsp+1F8h] [rbp+F8h]
  int v44; // [rsp+1FCh] [rbp+FCh]
  int *v45; // [rsp+200h] [rbp+100h]
  int v46; // [rsp+208h] [rbp+108h]
  int v47; // [rsp+20Ch] [rbp+10Ch]
  __int64 *v48; // [rsp+210h] [rbp+110h]
  int v49; // [rsp+218h] [rbp+118h]
  int v50; // [rsp+21Ch] [rbp+11Ch]

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  v11 = *(void **)(a1 + 1040);
  *(_QWORD *)&OidRequest[40] = a6;
  *(_DWORD *)&OidRequest[48] = a7;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = 1;
  *(_DWORD *)&OidRequest[32] = a4;
  v12 = NdisDirectOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  if ( v12 == 259 )
  {
    if ( !a5 )
    {
      NdisCancelDirectOidRequest(*(NDIS_HANDLE *)(a1 + 1040), OidRequest);
      v12 = -1073741267;
      goto LABEL_12;
    }
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(_DWORD *)&OidRequest[272];
  }
  if ( v12 == -1073676268 || v12 == -1073676266 )
  {
    if ( a8 )
      *a8 = *(_DWORD *)&OidRequest[56];
    v12 = -1073676266;
  }
  else if ( v12 == -1073676265 )
  {
    v12 = -1073741637;
  }
LABEL_12:
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (byte_1C022270D & 2) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_OID_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 952),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a4,
        v13);
    if ( (unsigned int)dword_1C021B798 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v35 = 0;
        v38 = 0;
        v41 = 0;
        v44 = 0;
        v47 = 0;
        v50 = 0;
        v33 = &v24;
        v36 = &v18;
        v39 = &v19;
        v20 = *(_DWORD *)(a1 + 952);
        v42 = &v20;
        v21 = *(_DWORD *)(a1 + 1020);
        v45 = &v21;
        v48 = &v25;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C021B7A0;
        v37 = 4;
        v40 = 4;
        v43 = 4;
        v46 = 4;
        v24 = 1LL;
        v34 = 8;
        v18 = a4;
        v19 = v14;
        v25 = 2048LL;
        v49 = 8;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = v15;
        v28 = *(unsigned __int16 *)off_1C021B7A0;
        v30 = &unk_1C01EAC27;
        v29 = 2;
        v31 = 92;
        v32 = 1;
        v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
          if ( AggregateFieldTypes )
            InsertEventEntryInLookUpTable(
              (__int64)&dword_1C021B798,
              (int)&EventDescriptor,
              8u,
              (unsigned __int8 *)&UserData,
              AggregateFieldTypes);
          else
            EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
  return v14;
}
