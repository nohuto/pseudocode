/*
 * XREFs of ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801344A8
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180134018 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BF340 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801343B8 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 312, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 313, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 314, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 315, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 316, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 317, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 319, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((__int64 *)this + 320, 0LL);
}
