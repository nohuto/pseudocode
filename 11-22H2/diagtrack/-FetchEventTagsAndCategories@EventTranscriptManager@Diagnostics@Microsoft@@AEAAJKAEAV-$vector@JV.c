/*
 * XREFs of ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802F9B10
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FB14C (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAK@Z @ 0x1800E8F74 (--$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAK@Z.c)
 *     ?push_back@?$vector@JV?$allocator@J@std@@@std@@QEAAX$$QEAJ@Z @ 0x180250350 (-push_back@-$vector@JV-$allocator@J@std@@@std@@QEAAX$$QEAJ@Z.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F0700 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FCC18 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF9C0 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180300FE4 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int Statements; // eax
  unsigned int v12; // esi
  int ApiAvailable; // eax
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // esi
  int v17; // [rsp+20h] [rbp-78h] BYREF
  char *v18; // [rsp+28h] [rbp-70h]
  __int64 *v19[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v20[3]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v21[24]; // [rsp+60h] [rbp-38h] BYREF
  char v22; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v8 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v18 = (char *)this + 2504;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
      Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
      v12 = Statements;
      if ( Statements >= 0 )
      {
        Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(
          *((_QWORD *)this + 330),
          (Microsoft::Diagnostics::SqliteBoundStatement *)v19);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v21);
          if ( !v22 )
            break;
          ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
          v14 = ApiAvailable;
          if ( ApiAvailable < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x131A,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)ApiAvailable);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
            _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
            return v14;
          }
          v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v21);
          std::vector<long>::push_back(a3, &v17);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
        Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(
          *((_QWORD *)this + 331),
          (Microsoft::Diagnostics::SqliteBoundStatement *)v20);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, (__int64)v21);
          if ( !v22 )
            break;
          v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1322,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v15);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
            _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
            return v16;
          }
          v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v21);
          std::vector<long>::push_back(a4, &v17);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v21);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1315,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)Statements);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2504));
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1311,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1327,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v9);
  }
  return result;
}
