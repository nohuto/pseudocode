/*
 * XREFs of ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802B9944
 * Callers:
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801F2160 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEA.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18013441C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B138C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B283C (--$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UT.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802B53C8 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802B5C70 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B6550 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802B6A84 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC8AC (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1802BD248 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?_Reallocate_exactly@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802C153C (-_Reallocate_exactly@-$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$al.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rax
  struct _Mtx_internal_imp_t *v13; // rbx
  void *v14; // rax
  int AnalyticsStatements; // eax
  unsigned int v16; // r14d
  int v17; // edi
  int v18; // eax
  _BYTE *v19; // rdx
  int v20[4]; // [rsp+40h] [rbp-B8h] BYREF
  char *v21[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v24[3]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v25[56]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v9 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v22 = *a3;
      v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
              (__int64)this,
              (__int64 *)v20,
              (__int64 *)&v22);
      std::set<long>::set<long>((__int64 *)v21, v12);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v20);
      v13 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392);
      *(_QWORD *)&v22 = (char *)this + 2392;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
      v14 = &qword_180402938;
      if ( (unsigned __int64)qword_180402950 >= 8 )
        v14 = (void *)qword_180402938;
      *(_QWORD *)v20 = v14;
      *(_QWORD *)&v20[2] = qword_180402948;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v25,
        (__int64)this,
        7,
        *(_QWORD *)(a2 + 16) != 0LL,
        (__int128 *)v20,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements(this);
      v16 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        if ( (unsigned __int64)((__int64)(*(_QWORD *)(a4 + 16) - *(_QWORD *)a4) >> 3) < 7 )
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Reallocate_exactly(a4);
        Microsoft::Diagnostics::SqliteStatement::Bind<>(
          *((_QWORD *)this + 321),
          (Microsoft::Diagnostics::SqliteBoundStatement *)v24);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v24, (__int64)v23);
          if ( !v23[24] )
            break;
          v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v23);
          v18 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v23);
          v20[0] = v17;
          v20[1] = v18;
          v19 = *(_BYTE **)(a4 + 8);
          if ( v19 == *(_BYTE **)(a4 + 16) )
          {
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>(
              (const void **)a4,
              v19,
              v20);
          }
          else
          {
            *(_QWORD *)v19 = *(_QWORD *)v20;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v23);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v23);
        v25[48] = 1;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v24);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
        _Mtx_unlock(v13);
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v21);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29E,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v21);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x297,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v10);
  }
  return result;
}
