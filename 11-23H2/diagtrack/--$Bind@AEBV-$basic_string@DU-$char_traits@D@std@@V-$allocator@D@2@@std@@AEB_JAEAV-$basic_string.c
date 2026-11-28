/*
 * XREFs of ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x1800DA070
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18012C4F8 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x1800DA434 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<std::string const &,__int64 const &,std::string_view &,std::string_view &,unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 *a3,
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
  __int64 *v19; // rcx
  char *v20; // rbx
  char *v21; // rdx
  __int64 *v22; // r14
  int v23; // eax
  int v24; // eax
  char *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  char *v29; // rcx
  int v30; // eax
  int v31; // eax
  char *v32; // rcx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // edx
  __int64 v38; // rbx
  int v39; // esi
  __int64 (__fastcall ***v40)(); // rcx
  __int128 v42; // [rsp+40h] [rbp-20h]
  __int128 v43; // [rsp+40h] [rbp-20h]
  __int128 v44; // [rsp+40h] [rbp-20h]
  __int128 v45; // [rsp+40h] [rbp-20h]
  __int128 v46; // [rsp+40h] [rbp-20h]
  __int128 v47; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _DWORD *v49; // [rsp+A0h] [rbp+40h]

  v19 = a3;
  if ( (unsigned __int64)a3[3] >= 0x10 )
    v19 = (__int64 *)*a3;
  v20 = (char *)this + 8;
  v21 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v21 = *(char **)v20;
  v22 = (__int64 *)((char *)this + 24);
  *(_QWORD *)&v42 = v21;
  *((_QWORD *)&v42 + 1) = *((_QWORD *)this + 3);
  v23 = sqlite3_bind_text(*(_QWORD *)this, 1LL, v19, *((unsigned int *)a3 + 4));
  v47 = v42;
  v24 = Microsoft::Diagnostics::VerifySqlCall(v23, &v47);
  if ( v24 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v24,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v43 = *a5;
  v25 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v25 = *(char **)v20;
  v26 = *v22;
  *(_QWORD *)&v47 = v25;
  *((_QWORD *)&v47 + 1) = v26;
  v27 = sqlite3_bind_text(*(_QWORD *)this, 3LL, v43, DWORD2(v43));
  v28 = Microsoft::Diagnostics::VerifySqlCall(v27, &v47);
  if ( v28 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v28,
      -1);
  v47 = *a6;
  v29 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v29 = *(char **)v20;
  *(_QWORD *)&v44 = v29;
  *((_QWORD *)&v44 + 1) = *v22;
  v30 = sqlite3_bind_text(*(_QWORD *)this, 4LL, v47, DWORD2(v47));
  v47 = v44;
  v31 = Microsoft::Diagnostics::VerifySqlCall(v30, &v47);
  if ( v31 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v31,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v47 = *a11;
  v32 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v32 = *(char **)v20;
  *(_QWORD *)&v45 = v32;
  *((_QWORD *)&v45 + 1) = *v22;
  v33 = sqlite3_bind_text(*(_QWORD *)this, 9LL, v47, DWORD2(v47));
  v47 = v45;
  v34 = Microsoft::Diagnostics::VerifySqlCall(v33, &v47);
  if ( v34 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v34,
      -1);
  v47 = *a12;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v20 = *(char **)v20;
  *(_QWORD *)&v46 = v20;
  *((_QWORD *)&v46 + 1) = *v22;
  v35 = sqlite3_bind_text(*(_QWORD *)this, 10LL, v47, DWORD2(v47));
  v47 = v46;
  v36 = Microsoft::Diagnostics::VerifySqlCall(v35, &v47);
  if ( v36 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v36,
      -1);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,std::string const &,std::string const &,std::string const &>(
    (_DWORD)this,
    v37,
    a14,
    a15,
    a16,
    a17);
  v38 = *(_QWORD *)this;
  v39 = *((_DWORD *)this + 10);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v38 )
  {
    v49 = operator new(0x18uLL);
    *(_OWORD *)v49 = 0LL;
    v49[2] = 1;
    v49[3] = 1;
    *(_QWORD *)v49 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v49 + 2) = v38;
    *(_QWORD *)a2 = v49 + 4;
    v40 = *(__int64 (__fastcall ****)())(a2 + 8);
    *(_QWORD *)(a2 + 8) = v49;
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
  }
  *(_DWORD *)(a2 + 16) = v39;
  return a2;
}
