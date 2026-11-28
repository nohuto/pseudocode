/*
 * XREFs of ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C14D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1800326F4 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180032988 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180095F7C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEAAAEAV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1800C10FC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1800C1208 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C1670 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x1800C1CB8 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v6; // r14
  struct _Mtx_internal_imp_t *v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rdi
  int *v11; // rdi
  void **p_lpMem; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+40h] [rbp-21h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  char v15; // [rsp+60h] [rbp-1h]
  void *lpMem; // [rsp+68h] [rbp+7h] BYREF
  int v17; // [rsp+70h] [rbp+Fh]
  int v18; // [rsp+74h] [rbp+13h]
  char v19; // [rsp+78h] [rbp+17h]
  _BYTE v20[40]; // [rsp+80h] [rbp+1Fh] BYREF
  __int16 v21; // [rsp+D8h] [rbp+77h] BYREF

  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  if ( Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a2, v6) )
    return Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, a2, v6);
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v14 = a1 + 192;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
  v15 = 1;
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v9, &v21, a2);
  v10 = std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
          (__int64 *)(a1 + 272),
          (unsigned __int16 *)&v21);
  lpMem = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  p_lpMem = &lpMem;
  v13 = 0;
  (*(void (__fastcall **)(__int64, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(a3, &lpMem, &p_lpMem, 0LL);
  v11 = (int *)*v10;
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
  Microsoft::Diagnostics::SqliteStatement::BindCol(
    (Microsoft::Diagnostics::SqliteStatement *)v11,
    4,
    (const struct JsonBuilder *)&lpMem);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
    *(struct sqlite3_stmt **)v11,
    v11[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)&p_lpMem, (__int64)v20);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return _Mtx_unlock(v8);
}
