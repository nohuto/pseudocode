/*
 * XREFs of ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800E239C
 * Callers:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEEEHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE55$$QEAHAEA_J@Z @ 0x1801370C8 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 *     ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x1802EF350 (--$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindCol(__int64 *a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 + 1;
  if ( (unsigned __int64)a1[4] >= 8 )
    v3 = (_QWORD *)a1[1];
  v4 = a1[3];
  v5 = *((unsigned int *)a3 + 2);
  v6 = *a3;
  v7 = *a1;
  *((_QWORD *)&v10 + 1) = v4;
  *(_QWORD *)&v10 = v3;
  v8 = sqlite3_bind_text(v7, a2, v6, v5);
  result = Microsoft::Diagnostics::VerifySqlCall(v8, &v10);
  if ( (int)result < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      -1);
  return result;
}
