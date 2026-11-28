/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180305DA0
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180303C10 (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180303EB0 (-HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x18034BF9B (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003A664 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C7384 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@D@SqliteQueryResult@Diagnostics@Microsoft@@QEAADXZ @ 0x180117E60 (--$Next@D@SqliteQueryResult@Diagnostics@Microsoft@@QEAADXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011B518 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18018CD0C (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18018CD94 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?push_back@?$vector@JV?$allocator@J@std@@@std@@QEAAX$$QEAJ@Z @ 0x18024F1D0 (-push_back@-$vector@JV-$allocator@J@std@@@std@@QEAAX$$QEAJ@Z.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802E7070 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180305F54 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // ebx
  __int128 v12; // xmm6
  int v13; // eax
  __int128 v15; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-29h] BYREF
  char v17; // [rsp+60h] [rbp-11h]
  __int128 v18; // [rsp+68h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp+7h]
  __int64 *v20[5]; // [rsp+80h] [rbp+Fh] BYREF
  int v21; // [rsp+D8h] [rbp+67h] BYREF
  int v22; // [rsp+E8h] [rbp+77h] BYREF
  int v23; // [rsp+F0h] [rbp+7Fh] BYREF

  v18 = 0LL;
  v19 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(
    *(_QWORD *)(a1 + 120),
    (Microsoft::Diagnostics::SqliteBoundStatement *)v20);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, (__int64)v16);
  v4 = 1;
  while ( 1 )
  {
    v9 = *((_QWORD *)&v18 + 1);
    v10 = v18;
    if ( !v17 || (unsigned __int64)((__int64)(*((_QWORD *)&v18 + 1) - v18) >> 2) >= 0x32 )
      break;
    LOBYTE(v5) = Microsoft::Diagnostics::SqliteQueryResult::Next<char>((__int64)v16);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v21, v5);
    LOBYTE(v6) = Microsoft::Diagnostics::SqliteQueryResult::Next<char>((__int64)v16);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v22, v6);
    v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v16);
    if ( (_BYTE)v21 == 2 )
      v8 = 3;
    else
      v8 = (_BYTE)v21 == 1 ? 2 : (_BYTE)v22 == 1;
    if ( v8 > a2 )
      break;
    v23 = v7;
    std::vector<long>::push_back((__int64)&v18, &v23);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, (__int64)v16);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
  if ( v10 == v9 || (v11 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v18)) == 0 )
  {
    v4 = 0;
  }
  else
  {
    v22 = 0;
    v21 = 0;
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180453CB8, v16);
    v13 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v22);
    v15 = v12;
    Microsoft::Diagnostics::VerifySqlCall(v13, &v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v11);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
  std::vector<unsigned int>::_Tidy((__int64)&v18);
  return v4;
}
