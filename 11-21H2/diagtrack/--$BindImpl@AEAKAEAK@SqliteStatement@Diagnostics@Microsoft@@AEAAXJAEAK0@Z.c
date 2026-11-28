/*
 * XREFs of ??$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z @ 0x180095CFC
 * Callers:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x180095724 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long &,unsigned long &>(__int64 *a1)
{
  _QWORD *v1; // rbx
  bool v2; // cf
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 result; // rax
  int v13[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  v2 = (unsigned __int64)a1[4] < 8;
  v4 = a1[3];
  v5 = v1;
  if ( !v2 )
    v5 = (_QWORD *)*v1;
  *(_QWORD *)&v13[2] = v4;
  v6 = *a1;
  *(_QWORD *)v13 = v5;
  v7 = sqlite3_bind_int64(v6);
  v8 = Microsoft::Diagnostics::VerifySqlCall(v7, (__int128 *)v13);
  if ( v8 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v8,
      v13[0]);
  v9 = v1[2];
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  v10 = *a1;
  *(_QWORD *)v13 = v1;
  *(_QWORD *)&v13[2] = v9;
  v11 = sqlite3_bind_int64(v10);
  result = Microsoft::Diagnostics::VerifySqlCall(v11, (__int128 *)v13);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v13[0]);
  return result;
}
