/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BB3C8
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801F49B0 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x18009322C (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801341E4 (--1-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18013441C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180136074 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18015E334 (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E92C8 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x1802B1140 (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x1802B11C0 (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B138C (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802B2950 (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802B53C8 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802B5C70 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1802B5CD4 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B6550 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802B6A84 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802B9BC4 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC8AC (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802BDDD4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802C05D4 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?_Copy_assign@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1802C11E8 (-_Copy_assign@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802C15B4 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@2@AEBJ@Z @ 0x1802C1840 (-find@-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CBJ_J@std@@@2@$0A@@std@@@.c)
 */

// Hidden C++ exception states: #wind=21 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        int **this,
        __int64 a2,
        _OWORD *a3,
        __int128 *a4,
        _OWORD *a5,
        int *a6,
        char a7,
        char a8,
        int a9,
        __int64 a10,
        __int64 *a11)
{
  int ApiConnection; // eax
  unsigned int v16; // ebx
  __int64 *v18; // rax
  int v19; // eax
  int Statements; // eax
  unsigned int v21; // edi
  int *v22; // rdi
  Microsoft::Diagnostics::SqliteBoundStatement *v23; // rax
  char v24; // di
  int ApiAvailable; // eax
  unsigned int v26; // edi
  __int64 v27; // r13
  unsigned int v28; // r12d
  int *v29; // rsi
  __int64 v30; // rdi
  int EventTagsAndCategories; // eax
  unsigned int v32; // r12d
  __int64 v33; // rcx
  bool v34; // [rsp+40h] [rbp-2F8h]
  int v35[3]; // [rsp+44h] [rbp-2F4h] BYREF
  __int64 v36[2]; // [rsp+50h] [rbp-2E8h] BYREF
  char *v37[2]; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 *v38[3]; // [rsp+70h] [rbp-2C8h] BYREF
  char v39; // [rsp+88h] [rbp-2B0h]
  _OWORD *v40; // [rsp+90h] [rbp-2A8h] BYREF
  char *v41[2]; // [rsp+98h] [rbp-2A0h] BYREF
  __int128 v42; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-280h]
  __int128 v44; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-268h]
  __int64 *v46[2]; // [rsp+D8h] [rbp-260h] BYREF
  int v47; // [rsp+E8h] [rbp-250h]
  int *v48; // [rsp+F0h] [rbp-248h] BYREF
  __int128 v49; // [rsp+100h] [rbp-238h] BYREF
  __int64 v50[2]; // [rsp+110h] [rbp-228h] BYREF
  __int128 v51; // [rsp+120h] [rbp-218h] BYREF
  _BYTE v52[64]; // [rsp+130h] [rbp-208h] BYREF
  __int128 v53; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v54; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v55; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v56; // [rsp+1A0h] [rbp-198h] BYREF
  _QWORD v57[3]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v58[3]; // [rsp+1C8h] [rbp-170h] BYREF
  _QWORD v59[3]; // [rsp+1E0h] [rbp-158h] BYREF
  char v60[32]; // [rsp+1F8h] [rbp-140h] BYREF
  __int64 v61[4]; // [rsp+218h] [rbp-120h] BYREF
  __int64 v62[4]; // [rsp+238h] [rbp-100h] BYREF
  __int128 v63; // [rsp+258h] [rbp-E0h]
  __int64 v64; // [rsp+268h] [rbp-D0h]
  __int128 v65; // [rsp+270h] [rbp-C8h]
  __int64 v66; // [rsp+280h] [rbp-B8h]
  bool v67; // [rsp+288h] [rbp-B0h]
  char v68[32]; // [rsp+290h] [rbp-A8h] BYREF
  char v69[32]; // [rsp+2B0h] [rbp-88h] BYREF
  char v70[32]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v40 = a5;
  v35[0] = 0;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v16 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    std::map<long,std::wstring>::map<long,std::wstring>(v37);
    v36[0] = (__int64)(this + 210);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 210));
    if ( v37 != (char **)(this + 241) )
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_assign(v37);
    _Mtx_unlock((_Mtx_t)(this + 210));
    v51 = *a4;
    v18 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v36, (__int64 *)&v51);
    std::set<long>::set<long>((__int64 *)v41, v18);
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v36);
    *(_QWORD *)&v51 = this + 299;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 299));
    v19 = *a6;
    *(_OWORD *)v36 = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v52,
      (__int64)this,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v36,
      v19,
      a7);
    *(_OWORD *)v36 = *(_OWORD *)a6;
    *(_OWORD *)v50 = *v40;
    v49 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                   a2,
                   (__int64)v50,
                   (__int64)v36,
                   a7);
    v21 = Statements;
    if ( Statements >= 0 )
    {
      if ( a10 < 0 )
      {
        v23 = Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
                this[310],
                (Microsoft::Diagnostics::SqliteBoundStatement *)v58);
        v24 = 2;
      }
      else
      {
        v22 = this[311];
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v57,
          *(struct sqlite3_stmt **)v22,
          v22[10]);
        v23 = (Microsoft::Diagnostics::SqliteBoundStatement *)v57;
        v24 = 5;
      }
      v46[0] = *(__int64 **)v23;
      v46[1] = *((__int64 **)v23 + 1);
      *(_QWORD *)v23 = 0LL;
      *((_QWORD *)v23 + 1) = 0LL;
      v47 = *((_DWORD *)v23 + 4);
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v58);
      }
      if ( (v24 & 1) != 0 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v57);
      if ( a9 > 0xF0F0F0F0F0F0F0F1uLL * ((a11[2] - *a11) >> 4) )
      {
        if ( (unsigned __int64)a9 > 0xF0F0F0F0F0F0F0LL )
          std::_Xlength_error("vector too long");
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(a11);
      }
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v46, (__int64)v38);
        if ( !v39 )
          break;
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
        v26 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C9,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiAvailable);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
          _Mtx_unlock((_Mtx_t)(this + 299));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
          return v26;
        }
        v27 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v38);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v38, (__int64 *)&v53);
        v36[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v38);
        v50[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v38);
        LODWORD(v40) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v38);
        v35[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v38);
        v34 = (unsigned int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v38) == 1;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v38, (__int64 *)&v54);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v38, (__int64 *)&v55);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v38, (__int64 *)&v56);
        v28 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v38);
        std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::find(
          this + 237,
          &v48,
          &v40);
        v29 = v48;
        if ( v48 == this[237] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D8,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
          _Mtx_unlock((_Mtx_t)(this + 299));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
          return 2147549183LL;
        }
        std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::find(
          v37,
          &v49,
          v35);
        v30 = v49;
        if ( (char *)v49 == v37[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DB,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
          _Mtx_unlock((_Mtx_t)(this + 299));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
          return 2147549183LL;
        }
        v44 = 0LL;
        v45 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        EventTagsAndCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
                                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                   v28,
                                   (__int64)&v44,
                                   (__int64)&v42);
        v32 = EventTagsAndCategories;
        if ( EventTagsAndCategories < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DF,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)EventTagsAndCategories);
          std::vector<unsigned int>::_Tidy((__int64)&v42);
          std::vector<unsigned int>::_Tidy((__int64)&v44);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
          _Mtx_unlock((_Mtx_t)(this + 299));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
          return v32;
        }
        v59[0] = v50[0];
        v59[1] = v27;
        v59[2] = v36[0];
        *(_OWORD *)v36 = v53;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v60, (__int64)v36);
        std::wstring::wstring(v61, (__int64)(v29 + 10));
        std::wstring::wstring(v62, v30 + 40);
        v63 = v44;
        v64 = v45;
        v44 = 0LL;
        v45 = 0LL;
        v65 = v42;
        v66 = v43;
        v42 = 0LL;
        v43 = 0LL;
        v67 = v34;
        *(_OWORD *)v36 = v54;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v68, (__int64)v36);
        *(_OWORD *)v36 = v55;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v69, (__int64)v36);
        *(_OWORD *)v36 = v56;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v70, (__int64)v36);
        v33 = a11[1];
        if ( v33 == a11[2] )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
            a11,
            a11[1],
            (__int64)v59);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(v33, (__int64)v59);
          a11[1] += 272LL;
        }
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord((Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v59);
        std::vector<unsigned int>::_Tidy((__int64)&v42);
        std::vector<unsigned int>::_Tidy((__int64)&v44);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v38);
      v52[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v46);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
      _Mtx_unlock((_Mtx_t)(this + 299));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v52);
      _Mtx_unlock((_Mtx_t)(this + 299));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v41);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v37);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B1,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v16;
  }
}
