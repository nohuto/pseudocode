/*
 * XREFs of ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C0CDC
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C0950 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(
        Microsoft::Diagnostics::SqlConnection *this)
{
  char *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = 0;
  v1 = (char *)this + 40;
  v12 = 0;
  v3 = *((_QWORD *)this + 8) < 8uLL;
  v4 = (char *)this + 40;
  v5 = *((_QWORD *)this + 7);
  if ( !v3 )
    v4 = *(char **)v1;
  *((_QWORD *)&v11 + 1) = v5;
  v6 = *(_QWORD *)this;
  *(_QWORD *)&v11 = v4;
  v7 = sqlite3_exec(
         v6,
         "PRAGMA page_count;",
         _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
         &v13,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v7, &v11);
  v8 = *((_QWORD *)v1 + 2);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v9 = *(_QWORD *)this;
  *(_QWORD *)&v11 = v1;
  *((_QWORD *)&v11 + 1) = v8;
  v10 = sqlite3_exec(
          v9,
          "PRAGMA freelist_count;",
          _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_,
          &v12,
          0LL);
  Microsoft::Diagnostics::VerifySqlCall(v10, &v11);
  *((double *)this + 3) = (double)v12 * 100.0 / (double)v13;
}
