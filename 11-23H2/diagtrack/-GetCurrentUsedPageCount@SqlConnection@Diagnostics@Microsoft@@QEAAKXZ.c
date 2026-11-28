/*
 * XREFs of ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800AA094
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x1800A6A74 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1800A9CB8 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180132D18 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180132DCC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180303C10 (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180305B28 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180305C6C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(
        Microsoft::Diagnostics::SqlConnection *this)
{
  char *v1; // rbx
  char *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v1 = (char *)this + 40;
  v12 = 0;
  v3 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v3 = *(char **)v1;
  v4 = *(_QWORD *)this;
  v5 = v1 + 16;
  *(_QWORD *)&v10 = v3;
  *((_QWORD *)&v10 + 1) = *((_QWORD *)v1 + 2);
  v6 = sqlite3_exec(
         v4,
         "PRAGMA page_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v6, &v10);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v7 = *(_QWORD *)this;
  *((_QWORD *)&v10 + 1) = *v5;
  *(_QWORD *)&v10 = v1;
  v8 = sqlite3_exec(
         v7,
         "PRAGMA freelist_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v12,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v8, &v10);
  return (unsigned int)(v11 - v12);
}
