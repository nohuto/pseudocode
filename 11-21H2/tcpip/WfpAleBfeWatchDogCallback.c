/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x1C0163EC0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

char WfpAleBfeWatchDogCallback()
{
  void (__fastcall *v0)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v4; // [rsp+40h] [rbp-39h]
  __int64 v5; // [rsp+48h] [rbp-31h] BYREF
  __int64 v6; // [rsp+50h] [rbp-29h] BYREF
  void *UserData; // [rsp+60h] [rbp-19h] BYREF
  int v8; // [rsp+68h] [rbp-11h]
  int v9; // [rsp+6Ch] [rbp-Dh]
  void *v10; // [rsp+70h] [rbp-9h]
  int v11; // [rsp+78h] [rbp-1h]
  int v12; // [rsp+7Ch] [rbp+3h]
  __int64 *v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+88h] [rbp+Fh]
  int v15; // [rsp+8Ch] [rbp+13h]
  __int64 *v16; // [rsp+90h] [rbp+17h]
  int v17; // [rsp+98h] [rbp+1Fh]
  int v18; // [rsp+9Ch] [rbp+23h]
  _BYTE v19[32]; // [rsp+A0h] [rbp+27h] BYREF

  LOBYTE(v0) = dword_1C0211880;
  if ( (unsigned int)dword_1C0211880 >= 6 )
  {
    LOBYTE(v0) = tlgKeywordOn((__int64)&dword_1C0211880, 0x800000000000LL);
    if ( (_BYTE)v0 )
    {
      v15 = 0;
      v18 = 0;
      v13 = &v5;
      v16 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v14 = 8;
      EventDescriptor.Keyword = 0x800000000000LL;
      UserData = off_1C0211888;
      v17 = 8;
      v5 = 1LL;
      v6 = 0x1000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v8 = *(unsigned __int16 *)off_1C0211888;
      v10 = &unk_1C01E0A5D;
      v9 = 2;
      v11 = 54;
      v12 = 1;
      v4 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v0 = TlgAggregateInternalRegisteredProviderEtwCallback;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C02118A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
        if ( AggregateFieldTypes )
          LOBYTE(v0) = InsertEventEntryInLookUpTable(
                         (__int64)&dword_1C0211880,
                         (int)&EventDescriptor,
                         4u,
                         (__int64)&UserData,
                         AggregateFieldTypes);
        else
          LOBYTE(v0) = EtwWriteTransfer(
                         qword_1C02118A0,
                         &EventDescriptor,
                         0LL,
                         0LL,
                         4u,
                         (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  if ( (unsigned int)dword_1C0213830 > 2 )
  {
    LOBYTE(v0) = tlgKeywordOn((__int64)&dword_1C0213830, 0x400000000000LL);
    if ( (_BYTE)v0 )
      LOBYTE(v0) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1C0213830,
                     (unsigned __int8 *)dword_1C01E0A2C,
                     0LL,
                     0LL,
                     2u,
                     (PEVENT_DATA_DESCRIPTOR)v19);
  }
  return (char)v0;
}
