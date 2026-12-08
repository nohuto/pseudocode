/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z
 * Callers:
 *     ?DpiOpmLogCreateContext@@YAXJI@Z
 *     _lambda_0e6dcefab9b27dbf753c4a8a5b0f464a_::operator()
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const CHAR **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  const CHAR *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-59h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int8 *v19; // [rsp+60h] [rbp-39h]
  int v20; // [rsp+68h] [rbp-31h]
  int v21; // [rsp+6Ch] [rbp-2Dh]
  __int64 v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+7Ch] [rbp-1Dh]
  __int64 v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  __int64 v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+9Ch] [rbp+3h]
  __int64 v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]
  const CHAR *v34; // [rsp+B0h] [rbp+17h]
  int v35; // [rsp+B8h] [rbp+1Fh]
  int v36; // [rsp+BCh] [rbp+23h]

  v11 = *a8;
  if ( *a8 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v11 = File;
    v13 = 1;
  }
  v36 = 0;
  v33 = 0;
  v30 = 0;
  v27 = 0;
  v24 = 0;
  v35 = v13;
  v31 = a7;
  v28 = a6;
  v25 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v34 = v11;
  v32 = 4;
  v29 = 4;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (ULONGLONG)off_1C013F8B0;
  v26 = 8;
  v22 = a4;
  v23 = 8;
  UserData.Size = *(unsigned __int16 *)off_1C013F8B0;
  v20 = *(unsigned __int16 *)(a2 + 11);
  v19 = a2 + 11;
  UserData.Reserved = 2;
  v21 = 1;
  v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  result = STATUS_INVALID_PARAMETER;
  if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C013F8D0 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)&UserData);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(
               (__int64)&dword_1C013F8A8,
               (__int128 *)&EventDescriptor,
               7u,
               (__int64)&UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
    }
  }
  return result;
}
