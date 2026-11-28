/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$0 @ 0x18036D013
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180058760 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z @ 0x1801669C4 (-CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL) != -2018574323 )
    throw;
  *(_DWORD *)(a2 + 88) = 0;
  *(_DWORD *)(a2 + 80) = 0;
  v3 = *(_QWORD *)(a2 + 64);
  v4 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(
         *(Microsoft::Diagnostics::SqlConnection **)(v3 + 8),
         (int *)(a2 + 88),
         (int *)(a2 + 80));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 56),
      (void *)0x19A,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)(unsigned int)v4,
      v6);
  *(_DWORD *)(a2 + 72) = Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl((_QWORD *)v3, *(__int64 **)(a2 + 72));
  return 0LL;
}
