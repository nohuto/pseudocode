/*
 * XREFs of NtfsLookupEasOnFile @ 0x1C011B2E4
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsQueryInformationForCreate @ 0x1C011E4C0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1C021B350 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, PVOID *a6)
{
  char v6; // bl
  __int64 v12; // rdx
  PVOID v13; // rax
  size_t v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  LODWORD(v14) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, v14, a3) )
  {
    v12 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v12;
    if ( *(_DWORD *)(v12 + 4) )
    {
      v6 = 1;
      v13 = NtfsMapExistingEas(a1, a2, a6, &v15);
      *a5 = v13;
    }
  }
  return v6;
}
