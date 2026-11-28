/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x18017CD26
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x18017CD1A (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x18017CDA5 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x18017CDB7 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x18017CDC9 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x18017CDDB (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x18017CDED (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18017CDFF (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18017CE11 (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18017CE23 (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x18017CE35 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x18017CE47 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x18017CE59 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x18017CE6B (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_extended_result_codes @ 0x18017CE7D (__imp_load_sqlite3_extended_result_codes.c)
 *     __imp_load_sqlite3_column_bytes @ 0x18017CE8F (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18017CEA1 (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18017CEB3 (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_file_control @ 0x18017CEC5 (__imp_load_sqlite3_file_control.c)
 *     __imp_load_sqlite3_extended_errcode @ 0x18017CED7 (__imp_load_sqlite3_extended_errcode.c)
 *     __imp_load_sqlite3_open @ 0x18017CEE9 (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x18017CEFB (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x18017CF0D (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x18017CF1F (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x18017CF31 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x18017CF43 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x180182CBE (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x180182CD0 (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x180182CE2 (__imp_load_sqlite3_bind_text16.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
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
