/*
 * XREFs of ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x1802B12B8
 * Callers:
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x1802B8374 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18012D1A8 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<char const *,char const *,char const *>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  v5 = *a3;
  v6 = -1LL;
  v14 = *a3;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_BYTE *)(v5 + v7) );
  v15 = v7;
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 2LL, &v14);
  v10 = *a4;
  v11 = -1LL;
  v14 = *a4;
  do
    ++v11;
  while ( *(_BYTE *)(v10 + v11) );
  v15 = v11;
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 3LL, &v14);
  v12 = *a5;
  v14 = *a5;
  do
    ++v6;
  while ( *(_BYTE *)(v12 + v6) );
  v15 = v6;
  return Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 4LL, &v14);
}
