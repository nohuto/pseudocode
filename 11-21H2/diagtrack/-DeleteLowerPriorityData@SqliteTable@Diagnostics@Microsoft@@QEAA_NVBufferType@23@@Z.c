/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x1802C72B4
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1802C4FF0 (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802C5290 (-HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$11 @ 0x18032D044 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$11.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48 (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??$Next@D@SqliteQueryResult@Diagnostics@Microsoft@@QEAADXZ @ 0x180162DB0 (--$Next@D@SqliteQueryResult@Diagnostics@Microsoft@@QEAADXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x18023FE84 (--$emplace_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x180271BD0 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x180271C58 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802AA9F0 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1802C7478 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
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
  void *v12; // rcx
  int v13; // eax
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  char v16; // [rsp+48h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 *v19[3]; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+B0h] [rbp+30h] BYREF
  int v21; // [rsp+C0h] [rbp+40h] BYREF
  int v22; // [rsp+C8h] [rbp+48h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(
    *(_QWORD *)(a1 + 120),
    (Microsoft::Diagnostics::SqliteBoundStatement *)v19);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)&v15);
  v4 = 1;
  while ( 1 )
  {
    v9 = *((_QWORD *)&v17 + 1);
    v10 = v17;
    if ( !v16 || (unsigned __int64)((__int64)(*((_QWORD *)&v17 + 1) - v17) >> 2) >= 0x32 )
      break;
    LOBYTE(v5) = Microsoft::Diagnostics::SqliteQueryResult::Next<char>((__int64)&v15);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v20, v5);
    LOBYTE(v6) = Microsoft::Diagnostics::SqliteQueryResult::Next<char>((__int64)&v15);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v21, v6);
    v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)&v15);
    if ( (_BYTE)v20 == 2 )
      v8 = 3;
    else
      v8 = (_BYTE)v20 == 1 ? 2 : (_BYTE)v21 == 1;
    if ( v8 > a2 )
      break;
    v22 = v7;
    std::vector<long>::emplace_back<long const &>((__int64)&v17, &v22);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v15);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)&v15);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)&v15);
  if ( v10 == v9 || (v11 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v17)) == 0 )
  {
    v4 = 0;
  }
  else
  {
    v21 = 0;
    v20 = 0;
    v12 = &qword_1804029B8;
    if ( (unsigned __int64)qword_1804029D0 >= 8 )
      v12 = (void *)qword_1804029B8;
    *(_QWORD *)&v15 = v12;
    *((_QWORD *)&v15 + 1) = qword_1804029C8;
    v13 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v21);
    Microsoft::Diagnostics::VerifySqlCall(v13, &v15);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v11);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
  std::vector<unsigned int>::_Tidy((__int64)&v17);
  return v4;
}
