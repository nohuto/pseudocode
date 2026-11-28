/*
 * XREFs of ??$BindImpl@AEAKAEAK@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAK0@Z @ 0x1800DCACC
 * Callers:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1800DC930 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned long &,unsigned long &>(__int64 *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // r14
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  v3 = a1 + 1;
  if ( (unsigned __int64)a1[4] >= 8 )
    v3 = (_QWORD *)*v1;
  v4 = *a1;
  v5 = v1 + 2;
  *(_QWORD *)v11 = v3;
  *(_QWORD *)&v11[2] = v1[2];
  v6 = sqlite3_bind_int64(v4);
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, (__int128 *)v11);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      v11[0]);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  v8 = *a1;
  *(_QWORD *)&v11[2] = *v5;
  *(_QWORD *)v11 = v1;
  v9 = sqlite3_bind_int64(v8);
  result = Microsoft::Diagnostics::VerifySqlCall(v9, (__int128 *)v11);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v11[0]);
  return result;
}
