/*
 * XREFs of TraceVailGuestPortFailure @ 0x1C013FE98
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     AcquirePortReservationWithFlags @ 0x1C013DE08 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePort @ 0x1C013E3B4 (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C013E53C (InetAcquirePortFromReservation.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     ExtractAggregateFieldTypes @ 0x1C00A99A4 (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     TcpipGetAppNameFromProcess @ 0x1C013BEB4 (TcpipGetAppNameFromProcess.c)
 */

void __fastcall TraceVailGuestPortFailure(__int64 a1, int a2, __int16 a3, __int16 a4, int a5, char a6)
{
  UNICODE_STRING *AppNameFromProcess; // rbx
  unsigned __int8 AggregateFieldTypes; // al
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  void *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  __int64 *v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  int *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  _DWORD *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  PWCH Buffer; // [rsp+C0h] [rbp-40h]
  _DWORD v36[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 *v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+DCh] [rbp-24h]
  __int16 *v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  char *v43; // [rsp+F0h] [rbp-10h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]
  int *v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  __int64 *v49; // [rsp+110h] [rbp+10h]
  int v50; // [rsp+118h] [rbp+18h]
  int v51; // [rsp+11Ch] [rbp+1Ch]

  if ( a1 )
  {
    AppNameFromProcess = TcpipGetAppNameFromProcess(a1);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C021A798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021A798, 0x400000000000LL) )
        {
          v28 = 0;
          v31 = 0;
          v34 = 0;
          v36[1] = 0;
          v39 = 0;
          v42 = 0;
          v45 = 0;
          v48 = 0;
          v51 = 0;
          v26 = &v18;
          v29 = &v14;
          v32 = v36;
          Buffer = AppNameFromProcess->Buffer;
          v36[0] = AppNameFromProcess->Length;
          v37 = &v12;
          v40 = &v13;
          v11 = a6;
          v43 = &v11;
          v15 = a5;
          v46 = &v15;
          v49 = &v19;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = off_1C021A7A0;
          v30 = 4;
          v47 = 4;
          v18 = 1LL;
          v27 = 8;
          v14 = a2;
          v33 = 2;
          v12 = a3;
          v38 = 2;
          v13 = a4;
          v41 = 2;
          v44 = 1;
          v19 = 0x2000000LL;
          v50 = 8;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v21 = *(unsigned __int16 *)off_1C021A7A0;
          v23 = &unk_1C01E8A1C;
          v22 = 2;
          v24 = 123;
          v25 = 1;
          v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021A7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
            if ( AggregateFieldTypes )
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021A798,
                (int)&EventDescriptor,
                0xBu,
                (unsigned __int8 *)&UserData,
                AggregateFieldTypes);
            else
              EtwWriteTransfer(qword_1C021A7B8, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
}
