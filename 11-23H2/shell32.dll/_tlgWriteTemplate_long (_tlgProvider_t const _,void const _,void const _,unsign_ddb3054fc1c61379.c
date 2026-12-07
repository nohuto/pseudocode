/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z
 * Callers:
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7)
{
  __int64 v7; // rcx
  const WCHAR *v9; // r8
  __int64 v10; // rax
  int v11; // edx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // r8d
  const WCHAR *v15; // rdx
  int v16; // eax
  ULONG result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int8 *v22; // [rsp+60h] [rbp-21h]
  int v23; // [rsp+68h] [rbp-19h]
  int v24; // [rsp+6Ch] [rbp-15h]
  __int64 v25; // [rsp+70h] [rbp-11h]
  __int64 v26; // [rsp+78h] [rbp-9h]
  const WCHAR *v27; // [rsp+80h] [rbp-1h]
  int v28; // [rsp+88h] [rbp+7h]
  int v29; // [rsp+8Ch] [rbp+Bh]
  const WCHAR *v30; // [rsp+90h] [rbp+Fh]
  int v31; // [rsp+98h] [rbp+17h]
  int v32; // [rsp+9Ch] [rbp+1Bh]
  const WCHAR *v33; // [rsp+A0h] [rbp+1Fh]
  int v34; // [rsp+A8h] [rbp+27h]
  int v35; // [rsp+ACh] [rbp+2Bh]

  v7 = -1LL;
  v9 = *a7;
  if ( *a7 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &pszStart;
    v11 = 2;
  }
  v34 = v11;
  v33 = v9;
  v35 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v30 = v12;
  v31 = v14;
  v32 = 0;
  v15 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v7;
    }
    while ( v15[v7] );
    v16 = 2 * v7 + 2;
  }
  else
  {
    v15 = &pszStart;
    v16 = 2;
  }
  v28 = v16;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v27 = v15;
  v29 = 0;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (ULONGLONG)EventInformation;
  v25 = a4;
  v26 = 8LL;
  UserData.Size = *(unsigned __int16 *)EventInformation;
  v23 = *(unsigned __int16 *)(a2 + 11);
  v22 = a2 + 11;
  UserData.Reserved = 2;
  v24 = 1;
  v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  result = -1073741811;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180823048 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)&UserData);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(
               (__int64)&dword_180823020,
               (__int128 *)&EventDescriptor,
               6u,
               (__int64)&UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
    }
  }
  return result;
}
