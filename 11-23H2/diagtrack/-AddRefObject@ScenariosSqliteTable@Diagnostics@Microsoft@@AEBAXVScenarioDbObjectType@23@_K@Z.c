/*
 * XREFs of ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C7098
 * Callers:
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C69E0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C6EF0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1800C7254 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@V_ea_1800C7254.c)
 *     ?ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180157AB4 (-ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v5; // rsi
  __int64 v6; // rcx
  __int64 **v7; // rax
  __int64 **v8; // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-30h] BYREF
  char v12; // [rsp+60h] [rbp-18h]
  char v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h]

  v14 = a3;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 200));
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToAddRefQuery(v6, &v13, a2);
  v7 = (__int64 **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                     a1 + 280,
                     &v13);
  v8 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(*v7, (__int64)v10);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v8, (__int64)v11);
  if ( v12 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v10);
  return _Mtx_unlock(v5);
}
