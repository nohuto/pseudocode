/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C02248B8
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1C00D73C0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1C0224A8C (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4, __int64 *a5, __int64 a6)
{
  char v6; // bl
  __int64 v11; // rdx
  __int64 v12; // rax
  char v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v11 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v11;
    if ( *(_DWORD *)(v11 + 4) )
    {
      v6 = 1;
      v12 = NtfsMapExistingEas(a1, a2, a6, (int)&v14);
      *a5 = v12;
    }
  }
  return v6;
}
