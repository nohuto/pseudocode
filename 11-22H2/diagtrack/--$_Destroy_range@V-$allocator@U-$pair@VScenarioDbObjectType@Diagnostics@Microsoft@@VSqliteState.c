/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x18023887C
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1802389E4 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x180238C20 (--$_Uninitialized_move@PEAU-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18023AE60 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch$6 @ 0x180360EE3 (_std--vector_std--pair_Microsoft--Diagnostics--ScenarioDbObjectType_Microsoft--Diagnostics--Sqli.c)
 * Callees:
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180114FFC (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Microsoft::Diagnostics::SqliteStatement::~SqliteStatement((wilp **)(v3 + 8));
      v3 += 56LL;
    }
    while ( v3 != a2 );
  }
}
