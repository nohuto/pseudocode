/*
 * XREFs of ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x180095E54
 * Callers:
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x180095040 (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<long,std::string const &,std::string const &,std::string const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v6; // rbx
  bool v7; // cf
  __int64 v9; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  int v23; // [rsp+20h] [rbp-28h]
  __int128 v24; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 + 1;
  v7 = (unsigned __int64)a1[4] < 8;
  v9 = a1[3];
  v11 = v6;
  if ( !v7 )
    v11 = (_QWORD *)*v6;
  *((_QWORD *)&v24 + 1) = v9;
  v12 = *a1;
  *(_QWORD *)&v24 = v11;
  v13 = sqlite3_bind_int64(v12);
  v14 = Microsoft::Diagnostics::VerifySqlCall(v13, &v24);
  if ( v14 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v14,
      v23);
  v15 = a4[2];
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v16 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v17 = (unsigned int)v15;
  v18 = *a1;
  *(_QWORD *)&v24 = v6;
  *((_QWORD *)&v24 + 1) = v16;
  v19 = sqlite3_bind_text(v18, 13LL, a4, v17);
  v20 = Microsoft::Diagnostics::VerifySqlCall(v19, &v24);
  if ( v20 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v20,
      -1);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &>(a1, v21, a5, a6);
}
