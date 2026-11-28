/*
 * XREFs of ??$Next@D@SqliteQueryResult@Diagnostics@Microsoft@@QEAADXZ @ 0x1801179B0
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180307E00 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<char>(__int64 a1)
{
  __int64 v1; // rdx
  __int64 *v2; // rax
  __int64 v3; // rcx

  v1 = *(unsigned int *)(a1 + 16);
  if ( (unsigned int)v1 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1, v1);
    __debugbreak();
    JUMPOUT(0x1801179ECLL);
  }
  *(_DWORD *)(a1 + 16) = v1 + 1;
  v2 = *(__int64 **)a1;
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  return sqlite3_column_int(v3);
}
