/*
 * XREFs of ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x1800DA434
 * Callers:
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x1800DA070 (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<long,std::string const &,std::string const &,std::string const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v6; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // r14
  int v12; // eax
  int v13; // eax
  __int64 *v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v21; // [rsp+20h] [rbp-28h]
  __int128 v22; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 + 1;
  v9 = a1 + 1;
  if ( (unsigned __int64)a1[4] >= 8 )
    v9 = (_QWORD *)*v6;
  v10 = *a1;
  v11 = v6 + 2;
  *(_QWORD *)&v22 = v9;
  *((_QWORD *)&v22 + 1) = v6[2];
  v12 = sqlite3_bind_int64(v10);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, &v22);
  if ( v13 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      v21);
  v14 = a4;
  if ( (unsigned __int64)a4[3] >= 0x10 )
    v14 = (__int64 *)*a4;
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v15 = *((unsigned int *)a4 + 4);
  v16 = *a1;
  *((_QWORD *)&v22 + 1) = *v11;
  *(_QWORD *)&v22 = v6;
  v17 = sqlite3_bind_text(v16, 13LL, v14, v15);
  v18 = Microsoft::Diagnostics::VerifySqlCall(v17, &v22);
  if ( v18 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v18,
      -1);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &>(a1, v19, a5, a6);
}
