/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1801557E8
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180155760 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180155958 (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  char v4; // bl
  int *v5; // rbx
  int *v6; // rbx
  __int64 v7; // rax
  __int64 *v9[3]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v10[40]; // [rsp+38h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      v6 = *(int **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v6);
    }
    else
    {
      v6 = *(int **)(a1 + 112);
    }
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v6);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v9,
      *(struct sqlite3_stmt **)v6,
      v6[10]);
    v7 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, (__int64)v10);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v7);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v10);
  }
  else
  {
    if ( a3 )
    {
      v5 = *(int **)(a1 + 104);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v5);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v9,
        *(struct sqlite3_stmt **)v5,
        v5[10]);
    }
    else
    {
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v9,
        **(struct sqlite3_stmt ***)(a1 + 88),
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 40LL));
    }
    v3 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, (__int64)v10);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v3);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v10);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
  return v4;
}
