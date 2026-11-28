/*
 * XREFs of ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x180095040
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180094960 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x180095E54 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

Microsoft::Diagnostics::SqliteBoundStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<std::string const &,__int64 const &,std::string_view &,std::string_view &,unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        Microsoft::Diagnostics::SqliteBoundStatement *a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int128 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v18; // rdx
  _QWORD *v20; // rbx
  bool v21; // cf
  char *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  int v40; // eax
  int v41; // edx
  __int128 v43; // [rsp+30h] [rbp-20h]
  __int128 v44; // [rsp+30h] [rbp-20h]
  __int128 v45; // [rsp+30h] [rbp-20h]
  __int128 v46; // [rsp+30h] [rbp-20h]
  __int128 v47; // [rsp+30h] [rbp-20h]
  __int128 v48; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v18 = a3[2];
  if ( a3[3] >= 0x10uLL )
    a3 = (_QWORD *)*a3;
  v20 = (_QWORD *)((char *)this + 8);
  v21 = *((_QWORD *)this + 4) < 8uLL;
  v22 = (char *)this + 8;
  v23 = *((_QWORD *)this + 3);
  if ( !v21 )
    v22 = (char *)*v20;
  *((_QWORD *)&v43 + 1) = v23;
  *(_QWORD *)&v43 = v22;
  v24 = sqlite3_bind_text(*(_QWORD *)this, 1LL, a3, (unsigned int)v18);
  v48 = v43;
  v25 = Microsoft::Diagnostics::VerifySqlCall(v24, &v48);
  if ( v25 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v25,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v26 = v20;
  v44 = *a5;
  if ( v20[3] >= 8uLL )
    v26 = (_QWORD *)*v20;
  *((_QWORD *)&v48 + 1) = v20[2];
  v27 = *(_QWORD *)this;
  *(_QWORD *)&v48 = v26;
  v28 = sqlite3_bind_text(v27, 3LL, v44, DWORD2(v44));
  v29 = Microsoft::Diagnostics::VerifySqlCall(v28, &v48);
  if ( v29 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v29,
      -1);
  v21 = v20[3] < 8uLL;
  v30 = v20[2];
  v31 = v20;
  v48 = *a6;
  if ( !v21 )
    v31 = (_QWORD *)*v20;
  *((_QWORD *)&v45 + 1) = v30;
  *(_QWORD *)&v45 = v31;
  v32 = sqlite3_bind_text(*(_QWORD *)this, 4LL, v48, DWORD2(v48));
  v48 = v45;
  v33 = Microsoft::Diagnostics::VerifySqlCall(v32, &v48);
  if ( v33 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v33,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v21 = v20[3] < 8uLL;
  v34 = v20[2];
  v35 = v20;
  v48 = *a11;
  if ( !v21 )
    v35 = (_QWORD *)*v20;
  *((_QWORD *)&v46 + 1) = v34;
  *(_QWORD *)&v46 = v35;
  v36 = sqlite3_bind_text(*(_QWORD *)this, 9LL, v48, DWORD2(v48));
  v48 = v46;
  v37 = Microsoft::Diagnostics::VerifySqlCall(v36, &v48);
  if ( v37 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v37,
      -1);
  v21 = v20[3] < 8uLL;
  v38 = v20[2];
  v48 = *a12;
  if ( !v21 )
    v20 = (_QWORD *)*v20;
  *(_QWORD *)&v47 = v20;
  *((_QWORD *)&v47 + 1) = v38;
  v39 = sqlite3_bind_text(*(_QWORD *)this, 10LL, v48, DWORD2(v48));
  v48 = v47;
  v40 = Microsoft::Diagnostics::VerifySqlCall(v39, &v48);
  if ( v40 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v40,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,std::string const &,std::string const &,std::string const &>(
    (_DWORD)this,
    v41,
    a14,
    a15,
    a16,
    a17);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    a2,
    *(struct sqlite3_stmt **)this,
    *((_DWORD *)this + 10));
  return a2;
}
