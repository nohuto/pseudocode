/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18010C4E8
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18010C460 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18010C668 (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  char v4; // bl
  int *v5; // rbx
  __int64 v6; // rax
  int *v7; // rbx
  __int64 v8; // rax
  int *v9; // rbx
  __int64 v10; // rax
  __int64 *v12[3]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-10h]

  if ( a2 )
  {
    if ( a3 )
    {
      v7 = *(int **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v12,
        *(struct sqlite3_stmt **)v7,
        v7[10]);
      v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, (__int64)v13);
      v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v8);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v13);
    }
    else
    {
      v9 = *(int **)(a1 + 112);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v9);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v12,
        *(struct sqlite3_stmt **)v9,
        v9[10]);
      v10 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, (__int64)v13);
      v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v10);
      if ( v14 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
    }
  }
  else if ( a3 )
  {
    v5 = *(int **)(a1 + 104);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v5);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v12,
      *(struct sqlite3_stmt **)v5,
      v5[10]);
    v6 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, (__int64)v13);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v6);
    if ( v14 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
  }
  else
  {
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v12,
      **(struct sqlite3_stmt ***)(a1 + 88),
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 40LL));
    v3 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, (__int64)v13);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v3);
    if ( v14 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v13);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  return v4;
}
