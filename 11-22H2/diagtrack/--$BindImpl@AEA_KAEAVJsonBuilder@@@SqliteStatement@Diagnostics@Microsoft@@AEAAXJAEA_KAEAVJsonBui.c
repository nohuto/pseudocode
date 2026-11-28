/*
 * XREFs of ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18015C96C
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800C3370 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v6; // rcx
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(a1);
  v6 = (_QWORD *)((char *)a1 + 8);
  if ( *((_QWORD *)a1 + 4) >= 8uLL )
    v6 = (_QWORD *)*((_QWORD *)a1 + 1);
  v7 = *((_DWORD *)a4 + 2);
  v8 = *((_QWORD *)a1 + 3);
  v9 = *a4;
  *(_QWORD *)&v13 = v6;
  v10 = *(_QWORD *)a1;
  *((_QWORD *)&v13 + 1) = v8;
  v11 = sqlite3_bind_blob(v10, 3LL, v9, (unsigned int)(4 * v7));
  result = Microsoft::Diagnostics::VerifySqlCall(v11, &v13);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      -1);
  return result;
}
