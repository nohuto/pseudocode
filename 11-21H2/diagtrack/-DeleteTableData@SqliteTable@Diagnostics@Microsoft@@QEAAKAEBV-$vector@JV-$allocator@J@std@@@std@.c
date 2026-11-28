/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1802C7478
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x1802C72B4 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180093B00 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::ResultException *v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2[1];
  if ( *a2 == v2 )
    return 0LL;
  try
  {
    result = Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl((_QWORD *)a1, a2);
  }
  catch ( wil::ResultException *v6 )
  {
    if ( *((_DWORD *)v6 + 8) != -2018574323 )
      throw;
    v4 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(
           *(Microsoft::Diagnostics::SqlConnection **)(a1 + 8),
           &v11,
           &v10);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19A,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
        (const char *)(unsigned int)v4,
        v5);
    return (unsigned int)Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl((_QWORD *)a1, a2);
  }
  return result;
}
