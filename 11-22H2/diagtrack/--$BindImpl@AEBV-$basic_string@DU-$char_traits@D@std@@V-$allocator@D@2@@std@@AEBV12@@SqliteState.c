/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1800F1F7C
 * Callers:
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x1800D9F64 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v5; // rcx
  __int64 *v7; // rdx
  __int64 v8; // r9
  __int64 *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  if ( (unsigned __int64)a3[3] >= 0x10 )
    v5 = (__int64 *)*a3;
  v7 = a1 + 1;
  if ( (unsigned __int64)a1[4] >= 8 )
    v7 = (__int64 *)a1[1];
  v8 = *((unsigned int *)a3 + 4);
  v9 = v5;
  v10 = a1[3];
  v11 = *a1;
  *(_QWORD *)&v15 = v7;
  *((_QWORD *)&v15 + 1) = v10;
  v12 = sqlite3_bind_text(v11, 14LL, v9, v8);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, &v15);
  if ( v13 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      -1);
  return Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,>(a1, 14, a4);
}
