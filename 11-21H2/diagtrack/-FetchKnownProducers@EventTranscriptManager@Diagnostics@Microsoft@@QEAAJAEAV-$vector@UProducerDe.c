/*
 * XREFs of ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802BAB38
 * Callers:
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801F28B0 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x18009322C (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B138C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B24B0 (--$_Emplace_reallocate@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802B5C70 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B6550 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC8AC (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BF340 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 *a2)
{
  int ApiConnection; // eax
  unsigned int v5; // ebx
  struct _Mtx_internal_imp_t *v7; // rbx
  void *v8; // rax
  int Statements; // eax
  unsigned int v10; // r14d
  int v11; // edi
  __int64 v12; // rdx
  int v13[4]; // [rsp+40h] [rbp-E8h] BYREF
  char *v14; // [rsp+50h] [rbp-D8h]
  __int64 *v15[3]; // [rsp+58h] [rbp-D0h] BYREF
  char v16; // [rsp+70h] [rbp-B8h]
  __int128 v17; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v18[3]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v19[56]; // [rsp+A8h] [rbp-80h] BYREF
  int v20; // [rsp+E0h] [rbp-48h] BYREF
  __int128 v21; // [rsp+E8h] [rbp-40h] BYREF
  __int128 v22; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
  v5 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v7 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392);
    v14 = (char *)this + 2392;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
    v8 = &qword_180402938;
    if ( (unsigned __int64)qword_180402950 >= 8 )
      v8 = (void *)qword_180402938;
    *(_QWORD *)v13 = v8;
    *(_QWORD *)&v13[2] = qword_180402948;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v19,
      (__int64)this,
      4,
      0,
      (__int128 *)v13,
      0,
      0);
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
    v10 = Statements;
    if ( Statements >= 0 )
    {
      Microsoft::Diagnostics::SqliteStatement::Bind<>(
        *((_QWORD *)this + 314),
        (Microsoft::Diagnostics::SqliteBoundStatement *)v18);
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v15);
        if ( !v16 )
          break;
        v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v15);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v15, (__int64 *)v13);
        v20 = v11;
        v17 = *(_OWORD *)v13;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)&v21, (__int64)&v17);
        v12 = a2[1];
        if ( v12 == a2[2] )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>(
            a2,
            v12,
            (__int64)&v20);
        }
        else
        {
          *(_DWORD *)v12 = v20;
          *(_OWORD *)(v12 + 8) = v21;
          *(_OWORD *)(v12 + 24) = v22;
          *(_QWORD *)&v22 = 0LL;
          *((_QWORD *)&v22 + 1) = 7LL;
          LOWORD(v21) = 0;
          a2[1] += 40LL;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v21);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v15);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v15);
      v19[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v19);
      _Mtx_unlock(v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24D,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v19);
      _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x248,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v5;
  }
}
