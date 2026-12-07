/*
 * XREFs of TraceVailGuestPortFailure
 * Callers:
 *     AcquirePortReservationWithFlags
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 *     TcpipGetAppNameFromProcess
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  __int64 *v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  int *v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  _DWORD *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BCh] [rbp-44h]
  PWCH Buffer; // [rsp+C0h] [rbp-40h]
  _DWORD v34[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  __int16 *v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  char *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  int *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+11Ch] [rbp+1Ch]

  if ( a1 )
  {
    AppNameFromProcess = TcpipGetAppNameFromProcess(a1);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C021B798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v26 = 0;
          v29 = 0;
          v32 = 0;
          v34[1] = 0;
          v37 = 0;
          v40 = 0;
          v43 = 0;
          v46 = 0;
          v49 = 0;
          v24 = &v18;
          v27 = &v14;
          v30 = v34;
          Buffer = AppNameFromProcess->Buffer;
          v34[0] = AppNameFromProcess->Length;
          v35 = &v12;
          v38 = &v13;
          v11 = a6;
          v41 = &v11;
          v15 = a5;
          v44 = &v15;
          v47 = &v19;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData.Ptr = (ULONGLONG)off_1C021B7A0;
          v28 = 4;
          v45 = 4;
          v18 = 1LL;
          v25 = 8;
          v14 = a2;
          v31 = 2;
          v12 = a3;
          v36 = 2;
          v13 = a4;
          v39 = 2;
          v42 = 1;
          v19 = 0x2000000LL;
          v48 = 8;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
          v21 = &unk_1C01E9A1C;
          UserData.Reserved = 2;
          v22 = 123;
          v23 = 1;
          v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                0xBu,
                (unsigned __int8 *)&UserData,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
            }
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 'NAcT');
    }
  }
}
