/*
 * XREFs of _tlgWriteAgg @ 0x1C00258D8
 * Callers:
 *     NtfsTelemetrySRATState @ 0x1C015D4AC (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0270B74 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027550C (NtfsTelemetryStorageReserveFsctl.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5DE0 (EfspFileRequiresEncryption.c)
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C02AC81C (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C02ACE40 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C02AD38C (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02B1854 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02B1EA8 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00259A0 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C0025D10 (ExtractAggregateFieldTypes.c)
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v7; // rax
  unsigned __int16 *v8; // rdx
  NTSTATUS result; // eax
  char AggregateFieldTypes; // al
  int v11; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v7 = *(_QWORD *)(a2 + 3);
  v8 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v7;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 6) = *v8;
  *((_DWORD *)UserData + 7) = 1;
  result = -1073741811;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(TlgAggregateInternalRegisteredProviderEtwCallback, UserData);
    if ( AggregateFieldTypes )
    {
      LOBYTE(v11) = a4;
      return InsertEventEntryInLookUpTable(
               a1,
               (unsigned int)&EventDescriptor,
               v11,
               (_DWORD)UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, a4, UserData);
    }
  }
  return result;
}
