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
        PVOID *a6,
        __int64 a7)
{
  char v7; // bl
  __int64 v12; // rdx
  PVOID v13; // rax
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    v12 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v12;
    if ( *(_DWORD *)(v12 + 4) )
    {
      v7 = 1;
      v13 = NtfsMapExistingEas(a1, a2, a6, &v15);
      *a5 = v13;
    }
  }
  return v7;
}
