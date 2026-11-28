/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F991C
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801FE0C0 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1800A8594 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C7384 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800EB8C8 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180113670 (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180119C20 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18015D218 (--1-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F5150 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x1802EF1D4 (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x1802EF254 (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EF424 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F0A80 (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802F2EF8 (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802F3D20 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1802F3D84 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F473C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802F4BC8 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802F82E0 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FB300 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802FC858 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802FF2F0 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?_Copy_assign@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1802FFC94 (-_Copy_assign@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1803001C8 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@2@AEBJ@Z @ 0x180300464 (-find@-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CBJ_J@std@@@2@$0A@@std@@@.c)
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
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  bool v39; // [rsp+40h] [rbp-2F8h]
  int v40[3]; // [rsp+44h] [rbp-2F4h] BYREF
  __int64 v41[2]; // [rsp+50h] [rbp-2E8h] BYREF
  char *v42[2]; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 *v43[3]; // [rsp+70h] [rbp-2C8h] BYREF
  char v44; // [rsp+88h] [rbp-2B0h]
  _OWORD *v45; // [rsp+90h] [rbp-2A8h] BYREF
  char *v46[2]; // [rsp+98h] [rbp-2A0h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-280h]
  __int128 v49; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-268h]
  __int64 *v51[2]; // [rsp+D8h] [rbp-260h] BYREF
  int v52; // [rsp+E8h] [rbp-250h]
  int *v53; // [rsp+F0h] [rbp-248h] BYREF
  __int128 v54; // [rsp+100h] [rbp-238h] BYREF
  __int64 v55[2]; // [rsp+110h] [rbp-228h] BYREF
  __int128 v56; // [rsp+120h] [rbp-218h] BYREF
  _BYTE v57[64]; // [rsp+130h] [rbp-208h] BYREF
  __int128 v58; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v59; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v60; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v61; // [rsp+1A0h] [rbp-198h] BYREF
  _QWORD v62[3]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v63[3]; // [rsp+1C8h] [rbp-170h] BYREF
  _QWORD v64[3]; // [rsp+1E0h] [rbp-158h] BYREF
  __int64 v65[4]; // [rsp+1F8h] [rbp-140h] BYREF
  __int64 v66[4]; // [rsp+218h] [rbp-120h] BYREF
  _QWORD v67[10]; // [rsp+238h] [rbp-100h] BYREF
  bool v68; // [rsp+288h] [rbp-B0h]
  __int64 v69[4]; // [rsp+290h] [rbp-A8h] BYREF
  __int64 v70[4]; // [rsp+2B0h] [rbp-88h] BYREF
  __int64 v71[4]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v45 = a5;
  v40[0] = 0;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v16 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    std::map<long,std::wstring>::map<long,std::wstring>(v42);
    v41[0] = (__int64)(this + 219);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    if ( v42 != (char **)(this + 255) )
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_assign(v42);
    _Mtx_unlock((_Mtx_t)(this + 219));
    v56 = *a4;
    v18 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v41, (__int64 *)&v56);
    std::set<long>::set<long>(v46, v18);
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v41);
    *(_QWORD *)&v56 = this + 313;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 313));
    v19 = *a6;
    *(_OWORD *)v41 = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v57,
      (__int64)this,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v41,
      v19,
      a7);
    *(_OWORD *)v41 = *(_OWORD *)a6;
    *(_OWORD *)v55 = *v45;
    v54 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                   (__int64)v55,
                   (__int64)v41,
                   a7);
    v21 = Statements;
    if ( Statements >= 0 )
    {
      if ( a10 < 0 )
      {
        v23 = Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
                this[324],
                (Microsoft::Diagnostics::SqliteBoundStatement *)v63);
        v24 = 2;
      }
      else
      {
        v22 = this[325];
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v62,
          *(struct sqlite3_stmt **)v22,
          v22[10]);
        v23 = (Microsoft::Diagnostics::SqliteBoundStatement *)v62;
        v24 = 5;
      }
      v51[0] = *(__int64 **)v23;
      v51[1] = *((__int64 **)v23 + 1);
      *(_QWORD *)v23 = 0LL;
      *((_QWORD *)v23 + 1) = 0LL;
      v52 = *((_DWORD *)v23 + 4);
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v63);
      }
      if ( (v24 & 1) != 0 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v62);
      if ( a9 > 0xF0F0F0F0F0F0F0F1uLL * ((a11[2] - *a11) >> 4) )
      {
        if ( (unsigned __int64)a9 > 0xF0F0F0F0F0F0F0LL )
          std::_Xlength_error("vector too long");
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(a11);
      }
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v51, (__int64)v43);
        if ( !v44 )
          break;
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
        v26 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1CF,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiAvailable);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v51);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
          _Mtx_unlock((_Mtx_t)(this + 313));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
          return v26;
        }
        v27 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v43);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v43, (__int64 *)&v58);
        v41[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v43);
        v55[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v43);
        LODWORD(v45) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v43);
        v40[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v43);
        v39 = (unsigned int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v43) == 1;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v43, (__int64 *)&v59);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v43, (__int64 *)&v60);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v43, (__int64 *)&v61);
        v28 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v43);
        std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::find(
          this + 251,
          &v53,
          &v45);
        v29 = v53;
        if ( v53 == this[251] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DE,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v51);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
          _Mtx_unlock((_Mtx_t)(this + 313));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
          return 2147549183LL;
        }
        std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::find(
          v42,
          &v54,
          v40);
        v30 = v54;
        if ( (char *)v54 == v42[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E1,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v51);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
          _Mtx_unlock((_Mtx_t)(this + 313));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
          return 2147549183LL;
        }
        v49 = 0LL;
        v50 = 0LL;
        v47 = 0LL;
        v48 = 0LL;
        EventTagsAndCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
                                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                                   v28,
                                   (__int64)&v49,
                                   (__int64)&v47);
        v32 = EventTagsAndCategories;
        if ( EventTagsAndCategories < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E5,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)EventTagsAndCategories);
          std::vector<unsigned int>::_Tidy((__int64)&v47);
          std::vector<unsigned int>::_Tidy((__int64)&v49);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v51);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
          _Mtx_unlock((_Mtx_t)(this + 313));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
          return v32;
        }
        v64[0] = v55[0];
        v64[1] = v27;
        v64[2] = v41[0];
        *(_OWORD *)v41 = v58;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v65, (__int64)v41);
        std::wstring::wstring(v66, (__int64)(v29 + 10));
        std::wstring::wstring(v67, v30 + 40);
        v33 = v50;
        v50 = 0LL;
        v34 = *((_QWORD *)&v49 + 1);
        v35 = v49;
        v49 = 0uLL;
        v67[4] = v35;
        v67[5] = v34;
        v67[6] = v33;
        v36 = v48;
        v48 = 0LL;
        v37 = *((_QWORD *)&v47 + 1);
        v38 = v47;
        v47 = 0uLL;
        v67[7] = v38;
        v67[8] = v37;
        v67[9] = v36;
        v68 = v39;
        *(_OWORD *)v41 = v59;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v69, (__int64)v41);
        *(_OWORD *)v41 = v60;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v70, (__int64)v41);
        *(_OWORD *)v41 = v61;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v71, (__int64)v41);
        if ( a11[1] == a11[2] )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
            a11,
            a11[1],
            (__int64)v64);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(a11[1], (__int64)v64);
          a11[1] += 272LL;
        }
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord((Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v64);
        std::vector<unsigned int>::_Tidy((__int64)&v47);
        std::vector<unsigned int>::_Tidy((__int64)&v49);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v43);
      v57[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v51);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
      _Mtx_unlock((_Mtx_t)(this + 313));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C4,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v57);
      _Mtx_unlock((_Mtx_t)(this + 313));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v46);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v42);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v16;
  }
}
