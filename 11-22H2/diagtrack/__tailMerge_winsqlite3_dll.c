/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x18016B006
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x18016AFFA (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x18016B085 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x18016B097 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x18016B0A9 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x18016B0BB (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x18016B0CD (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18016B0DF (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18016B0F1 (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18016B103 (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x18016B115 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x18016B127 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x18016B139 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x18016B14B (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_extended_result_codes @ 0x18016B15D (__imp_load_sqlite3_extended_result_codes.c)
 *     __imp_load_sqlite3_column_bytes @ 0x18016B16F (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18016B181 (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18016B193 (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_file_control @ 0x18016B1A5 (__imp_load_sqlite3_file_control.c)
 *     __imp_load_sqlite3_extended_errcode @ 0x18016B1B7 (__imp_load_sqlite3_extended_errcode.c)
 *     __imp_load_sqlite3_open @ 0x18016B1C9 (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x18016B1DB (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x18016B1ED (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x18016B1FF (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x18016B211 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x18016B223 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x18017209A (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x1801720AC (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x1801720BE (__imp_load_sqlite3_bind_text16.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011C970 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winsqlite3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winsqlite3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
