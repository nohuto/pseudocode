/*
 * XREFs of _tlgWriteAgg
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpBounceContextStart
 *     CmpDoParseKey
 *     CmpLogHiveFileInaccessible
 *     EtwpWriteAppStateChangeSummary
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     HvpIsReadErrorTransient
 *     MiLogNonRetpolineImageLoadEvent
 *     MiLogPinDriverAddress
 *     MiLogPinDriverAddressesWorker
 *     NtCreateIoRing
 *     NtQueryValueKey
 *     PnpTraceClearDevNodeProblem
 *     PnpTraceDmaGuardDevicePolicy
 *     PnpTraceInterruptConnection
 *     PnpTraceSetDevNodeProblem
 * Callees:
 *     EtwWriteEx
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int64 v7; // rax
  unsigned __int16 *v8; // rdx
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v7 = *(_QWORD *)(a2 + 3);
  v8 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v7;
  UserData->Ptr = *(_QWORD *)(a1 + 8);
  UserData->Size = **(unsigned __int16 **)(a1 + 8);
  UserData->Reserved = 2;
  UserData[1].Ptr = (ULONGLONG)v8;
  UserData[1].Size = *v8;
  UserData[1].Reserved = 1;
  result = STATUS_INVALID_PARAMETER;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)UserData);
    if ( AggregateFieldTypes )
    {
      return InsertEventEntryInLookUpTable(a1, (__int128 *)&EventDescriptor, a4, (__int64)UserData, AggregateFieldTypes);
    }
    else
    {
      return EtwWriteEx(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0, 0LL, 0LL, a4, UserData);
    }
  }
  return result;
}
