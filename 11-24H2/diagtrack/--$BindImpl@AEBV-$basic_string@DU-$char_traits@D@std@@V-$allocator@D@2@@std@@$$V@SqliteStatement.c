/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802FC488
 * Callers:
 *     ??$BindImpl@V?$basic_string_view@DU?$char_traits@D@std@@@std@@_KJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV32@AEBV32@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEA_K$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@33@Z @ 0x1802FC758 (--$BindImpl@V-$basic_string_view@DU-$char_traits@D@std@@@std@@_KJAEBV-$basic_string@DU-$char_tra.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180306AAC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800599F0 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  std::string::operator std::string_view(a3, v5);
  return Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
}
