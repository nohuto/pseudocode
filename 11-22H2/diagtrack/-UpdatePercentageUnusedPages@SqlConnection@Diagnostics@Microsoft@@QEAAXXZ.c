/*
 * XREFs of ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x180163DEC
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C2E40 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(
        Microsoft::Diagnostics::SqlConnection *this)
{
  char *v1; // rbx
  char *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v1 = (char *)this + 40;
  v10 = 0;
  v3 = (char *)this + 40;
  if ( *((_QWORD *)this + 8) >= 8uLL )
    v3 = *(char **)v1;
  v4 = *(_QWORD *)this;
  v5 = v1 + 16;
  *(_QWORD *)&v9 = v3;
  *((_QWORD *)&v9 + 1) = *((_QWORD *)v1 + 2);
  v6 = sqlite3_exec(
         v4,
         "PRAGMA page_count;",
         _lambda_108d368fb8d6816c30bf645f342dc1f2_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v6, &v9);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v7 = *(_QWORD *)this;
  *((_QWORD *)&v9 + 1) = *v5;
  *(_QWORD *)&v9 = v1;
  v8 = sqlite3_exec(
         v7,
         "PRAGMA freelist_count;",
         _lambda_108d368fb8d6816c30bf645f342dc1f2_::_lambda_invoker_cdecl_,
         &v10,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v8, &v9);
  *((double *)this + 3) = (double)v10 * 100.0 / (double)v11;
}
