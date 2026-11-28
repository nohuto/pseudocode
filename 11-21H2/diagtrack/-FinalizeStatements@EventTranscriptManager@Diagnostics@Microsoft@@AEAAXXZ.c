/*
 * XREFs of ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801340BC
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133CF0 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801343B8 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2168, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2176, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2184, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2192, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2200, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2208, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2216, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2224, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2232, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2240, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2248, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2256, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2264, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2272, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2280, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2288, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2296, 0LL);
}
