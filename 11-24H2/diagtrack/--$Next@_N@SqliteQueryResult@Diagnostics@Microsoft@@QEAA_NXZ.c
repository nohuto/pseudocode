/*
 * XREFs of ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011037C
 * Callers:
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180110208 (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(__int64 a1)
{
  unsigned int v1; // edx
  _QWORD *v2; // rcx

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1801103BFLL);
  }
  *(_DWORD *)(a1 + 16) = v1 + 1;
  v2 = *(_QWORD **)a1;
  if ( v2 )
    v2 = (_QWORD *)*v2;
  return (unsigned int)sqlite3_column_int(v2) != 0;
}
