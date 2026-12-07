/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@D@@@Z
 * Callers:
 *     ?DpiOpmLogSetLevel@@YAXJII@Z
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const CHAR **a9)
{
  const CHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-81h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-71h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int8 *v17; // [rsp+60h] [rbp-51h]
  int v18; // [rsp+68h] [rbp-49h]
  int v19; // [rsp+6Ch] [rbp-45h]
  __int64 v20; // [rsp+70h] [rbp-41h]
  int v21; // [rsp+78h] [rbp-39h]
  int v22; // [rsp+7Ch] [rbp-35h]
  __int64 v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+88h] [rbp-29h]
  int v25; // [rsp+8Ch] [rbp-25h]
  __int64 v26; // [rsp+90h] [rbp-21h]
  int v27; // [rsp+98h] [rbp-19h]
  int v28; // [rsp+9Ch] [rbp-15h]
  __int64 v29; // [rsp+A0h] [rbp-11h]
  int v30; // [rsp+A8h] [rbp-9h]
  int v31; // [rsp+ACh] [rbp-5h]
  __int64 v32; // [rsp+B0h] [rbp-1h]
  int v33; // [rsp+B8h] [rbp+7h]
  int v34; // [rsp+BCh] [rbp+Bh]
  const CHAR *v35; // [rsp+C0h] [rbp+Fh]
  int v36; // [rsp+C8h] [rbp+17h]
  int v37; // [rsp+CCh] [rbp+1Bh]

  v9 = *a9;
  if ( *a9 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v9 = File;
    v11 = 1;
  }
  v37 = 0;
  v34 = 0;
  v31 = 0;
  v28 = 0;
  v25 = 0;
  v22 = 0;
  v36 = v11;
  v32 = a8;
  v29 = a7;
  v26 = a6;
  v23 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v35 = v9;
  v33 = 4;
  v30 = 4;
  v27 = 4;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (ULONGLONG)off_1C013F8B0;
  v24 = 8;
  v20 = a4;
  v21 = 8;
  UserData.Size = *(unsigned __int16 *)off_1C013F8B0;
  v18 = *(unsigned __int16 *)(a2 + 11);
  v17 = a2 + 11;
  UserData.Reserved = 2;
  v19 = 1;
  v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  result = STATUS_INVALID_PARAMETER;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C013F8D0 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)&UserData);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(
               (__int64)&dword_1C013F8A8,
               (__int128 *)&EventDescriptor,
               8u,
               (__int64)&UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
    }
  }
  return result;
}
