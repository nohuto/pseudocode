/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@3@Z
 * Callers:
 *     VidSchiMarkDeviceAsError
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 **a7,
        __int64 a8,
        void **a9,
        __int64 a10)
{
  _BYTE *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-99h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int8 *v20; // [rsp+60h] [rbp-79h]
  int v21; // [rsp+68h] [rbp-71h]
  int v22; // [rsp+6Ch] [rbp-6Dh]
  __int64 v23; // [rsp+70h] [rbp-69h]
  int v24; // [rsp+78h] [rbp-61h]
  int v25; // [rsp+7Ch] [rbp-5Dh]
  __int64 v26; // [rsp+80h] [rbp-59h]
  int v27; // [rsp+88h] [rbp-51h]
  int v28; // [rsp+8Ch] [rbp-4Dh]
  __int64 v29; // [rsp+90h] [rbp-49h]
  int v30; // [rsp+98h] [rbp-41h]
  int v31; // [rsp+9Ch] [rbp-3Dh]
  _DWORD *v32; // [rsp+A0h] [rbp-39h]
  int v33; // [rsp+A8h] [rbp-31h]
  int v34; // [rsp+ACh] [rbp-2Dh]
  __int64 v35; // [rsp+B0h] [rbp-29h]
  _DWORD v36[2]; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-19h]
  int v38; // [rsp+C8h] [rbp-11h]
  int v39; // [rsp+CCh] [rbp-Dh]
  _BYTE *v40; // [rsp+D0h] [rbp-9h]
  int v41; // [rsp+D8h] [rbp-1h]
  int v42; // [rsp+DCh] [rbp+3h]
  __int64 v43; // [rsp+E0h] [rbp+7h]
  int v44; // [rsp+E8h] [rbp+Fh]
  int v45; // [rsp+ECh] [rbp+13h]

  v45 = 0;
  v43 = a10;
  v44 = 4;
  v10 = *a9;
  if ( *a9 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v10 = &unk_1C0062839;
    v12 = 1;
  }
  v42 = 0;
  v39 = 0;
  v34 = 0;
  v41 = v12;
  v37 = a8;
  v32 = v36;
  v40 = v10;
  v38 = 8;
  v33 = 2;
  v13 = **a7;
  v14 = *((_QWORD *)*a7 + 1);
  v36[1] = 0;
  v31 = 0;
  v28 = 0;
  v25 = 0;
  v35 = v14;
  v29 = a6;
  v26 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v36[0] = v13;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v30 = 8;
  v27 = 4;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (ULONGLONG)off_1C0076050;
  v23 = a4;
  v24 = 8;
  UserData.Size = *(unsigned __int16 *)off_1C0076050;
  v21 = *(unsigned __int16 *)(a2 + 11);
  v20 = a2 + 11;
  UserData.Reserved = 2;
  v22 = 1;
  v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  result = STATUS_INVALID_PARAMETER;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0076070 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)&UserData);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(
               (__int64)&dword_1C0076048,
               (__int128 *)&EventDescriptor,
               0xAu,
               (__int64)&UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
    }
  }
  return result;
}
