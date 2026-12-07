/*
 * XREFs of NtfsLookupEasOnFile
 * Callers:
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLxMetadataEa
 * Callees:
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 */

char __fastcall NtfsLookupEasOnFile(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        PVOID *a6)
{
  char v6; // bl
  __int64 v11; // rdx
  PVOID v12; // rax
  int v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v11 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v11;
    if ( *(_DWORD *)(v11 + 4) )
    {
      v6 = 1;
      v12 = NtfsMapExistingEas(a1, a2, a6, &v14);
      *a5 = v12;
    }
  }
  return v6;
}
