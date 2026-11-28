/*
 * XREFs of ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180155958
 * Callers:
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1801557E8 (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  v1 = *(unsigned int *)(a1 + 16);
  if ( (unsigned int)v1 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1, v1);
    __debugbreak();
    JUMPOUT(0x18015599BLL);
  }
  *(_DWORD *)(a1 + 16) = v1 + 1;
  v2 = *(_QWORD **)a1;
  if ( v2 )
    v2 = (_QWORD *)*v2;
  return (unsigned int)sqlite3_column_int(v2) != 0;
}
