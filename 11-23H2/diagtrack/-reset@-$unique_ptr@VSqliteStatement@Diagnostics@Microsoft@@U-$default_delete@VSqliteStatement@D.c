/*
 * XREFs of ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801318E4
 * Callers:
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180131798 (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180131844 (-FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180131948 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?4U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802EF104 (--$-4U-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqliteSt.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FA554 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??R?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x180239B54 (--R-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagn.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return std::default_delete<Microsoft::Diagnostics::SqliteStatement>::operator()(a1, result);
  return result;
}
