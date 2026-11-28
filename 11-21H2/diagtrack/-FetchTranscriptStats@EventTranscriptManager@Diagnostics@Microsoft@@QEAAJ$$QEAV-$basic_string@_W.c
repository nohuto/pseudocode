/*
 * XREFs of ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x1802BBD00
 * Callers:
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x1801F5630 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARC.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18013441C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B138C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802B53C8 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802B5C70 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B6550 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802B6A84 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC8AC (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802BDDD4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        _OWORD *a3,
        __int128 *a4,
        _OWORD *a5,
        int *a6,
        char a7,
        _DWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  int ApiConnection; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  __int64 *v18; // rax
  int v19; // eax
  int Statements; // eax
  unsigned int v21; // edi
  __int64 **v22; // rax
  __int64 v23[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-C8h] BYREF
  char *v25[2]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v26[32]; // [rsp+70h] [rbp-A8h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v28[2]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v29[64]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v15 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v24 = *a4;
      v18 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v23, (__int64 *)&v24);
      std::set<long>::set<long>((__int64 *)v25, v18);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v23);
      *(_QWORD *)&v24 = (char *)this + 2392;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
      v19 = *a6;
      *(_OWORD *)v23 = *a3;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v29,
        (__int64)this,
        0,
        *(_QWORD *)(a2 + 16) != 0LL,
        (__int128 *)v23,
        v19,
        a7);
      *(_OWORD *)v23 = *(_OWORD *)a6;
      *(_OWORD *)v28 = *a5;
      v27[0] = *a3;
      Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                     this,
                     a2,
                     (__int64)v28,
                     (__int64)v23,
                     a7);
      v21 = Statements;
      if ( Statements >= 0 )
      {
        v22 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                            *((_QWORD *)this + 309),
                            (Microsoft::Diagnostics::SqliteBoundStatement *)v27);
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v22, (__int64)v26);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
        if ( v26[24] )
        {
          *a8 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v26);
          *a9 = (int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v26);
          *a10 = (int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v26);
          *((_BYTE *)this + 1552) = 1;
          v29[48] = 1;
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v25);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
          _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v25);
          result = 2147549183LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17D,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)Statements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
        _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2392));
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v25);
        result = v21;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x176,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v16);
  }
  return result;
}
