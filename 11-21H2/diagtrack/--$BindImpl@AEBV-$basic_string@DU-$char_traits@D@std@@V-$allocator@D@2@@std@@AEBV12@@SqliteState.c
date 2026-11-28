/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x180137664
 * Callers:
 *     ??$BindImpl@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@11@Z @ 0x180095E54 (--$BindImpl@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sql.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v5; // rdx
  _QWORD *v7; // rbx
  bool v8; // cf
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 result; // rax
  __int128 v20; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3[2];
  if ( a3[3] >= 0x10uLL )
    a3 = (_QWORD *)*a3;
  v7 = a1 + 1;
  v8 = (unsigned __int64)a1[4] < 8;
  v9 = a1 + 1;
  v10 = a1[3];
  if ( !v8 )
    v9 = (_QWORD *)*v7;
  *((_QWORD *)&v20 + 1) = v10;
  v11 = *a1;
  *(_QWORD *)&v20 = v9;
  v12 = sqlite3_bind_text(v11, 14LL, a3, (unsigned int)v5);
  v13 = Microsoft::Diagnostics::VerifySqlCall(v12, &v20);
  if ( v13 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v13,
      -1);
  v14 = a4[2];
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v15 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v16 = (unsigned int)v14;
  v17 = *a1;
  *(_QWORD *)&v20 = v7;
  *((_QWORD *)&v20 + 1) = v15;
  v18 = sqlite3_bind_text(v17, 15LL, a4, v16);
  result = Microsoft::Diagnostics::VerifySqlCall(v18, &v20);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      -1);
  return result;
}
