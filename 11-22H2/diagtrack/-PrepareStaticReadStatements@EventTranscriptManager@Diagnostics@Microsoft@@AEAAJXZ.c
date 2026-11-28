/*
 * XREFs of ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF9C0
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F8F50 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802F9B10 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802F9D90 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FA69C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802FA9B0 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FAC28 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802FAED0 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV-$basic_s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180132078 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DL@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DL@$$CBD@Z @ 0x180239700 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_180239700.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DP@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DP@$$CBD@Z @ 0x1802398D4 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802398D4.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EK@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EK@$$CBD@Z @ 0x180239DC8 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_180239DC8.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD@Z @ 0x180239E68 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_180239E68.c)
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023A65C (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 *     ??$?4U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802F03E0 (--$-4U-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqliteSt.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DH@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0DH@$$CBD@Z @ 0x1802F377C (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802F377C.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0GG@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0GG@$$CBD@Z @ 0x1802F3A60 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802F3A60.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0GJ@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0GJ@$$CBD@Z @ 0x1802F3AF4 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802F3AF4.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0JO@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0JO@$$CBD@Z @ 0x1802F3B88 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802F3B88.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180300FE4 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  const char *v3; // r9
  unsigned int v4; // edi
  __int64 *v6; // rax
  __int64 *v7; // rax
  char IsEnabled; // al
  _QWORD *v9; // rdx
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v3);
  }
  v4 = ApiAvailable;
  if ( ApiAvailable >= 0 )
  {
    if ( !*((_QWORD *)this + 326)
      || !*((_QWORD *)this + 327)
      || !*((_QWORD *)this + 328)
      || !*((_QWORD *)this + 329)
      || !*((_QWORD *)this + 330)
      || !*((_QWORD *)this + 331)
      || !*((_QWORD *)this + 333)
      || !*((_QWORD *)this + 334) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
      v6 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[55],0>(
             &v19,
             *((_QWORD **)this + 312));
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 326,
        v6);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v7 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[105],0>(
             &v19,
             *((_QWORD **)this + 312));
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 327,
        v7);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
      v9 = (_QWORD *)*((_QWORD *)this + 312);
      if ( IsEnabled )
        v10 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
                &v19,
                v9,
                (__int64)"SELECT producer_id, producer_id_name FROM producers ORDER BY producer_id ASC;");
      else
        v10 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
                &v19,
                v9,
                (__int64)"SELECT producer_id, producer_id_text FROM producers ORDER BY producer_id ASC;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 328,
        v10);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v11 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[102],0>(
              &v19,
              *((_QWORD **)this + 312));
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 329,
        v11);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v12 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[63],0>(
              &v19,
              *((_QWORD **)this + 312),
              (__int64)"SELECT tag_id FROM event_tags WHERE full_event_name_hash = ?1;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 330,
        v12);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v13 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[74],0>(
              &v19,
              *((_QWORD **)this + 312),
              (__int64)"SELECT category_id FROM event_categories WHERE full_event_name_hash = ?1;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 331,
        v13);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v14 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[59],0>(
              &v19,
              *((_QWORD **)this + 312),
              (__int64)"SELECT SUM(compressed_payload_size) FROM events_persisted;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 333,
        v14);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
      v15 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[158],0>(
              &v19,
              *((_QWORD **)this + 312));
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64 *)this + 334,
        v15);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v19);
    }
    v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
    v17 = v16;
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102C,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1002,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v4;
  }
}
