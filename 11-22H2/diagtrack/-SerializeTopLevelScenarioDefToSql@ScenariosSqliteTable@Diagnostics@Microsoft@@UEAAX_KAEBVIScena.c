/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800C3370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18003873C (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEAAAEAV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1800C34E0 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18015A578 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18015C96C (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v5; // r14
  struct _Mtx_internal_imp_t *v6; // rsi
  __int64 v7; // rcx
  int **v8; // rbx
  int *v9; // rbx
  __int64 v10; // rdx
  void **p_lpMem; // [rsp+30h] [rbp-39h] BYREF
  int v12; // [rsp+38h] [rbp-31h]
  char *v13; // [rsp+50h] [rbp-19h]
  char v14; // [rsp+58h] [rbp-11h]
  void *lpMem; // [rsp+60h] [rbp-9h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  char v18; // [rsp+70h] [rbp+7h]
  _QWORD v19[3]; // [rsp+78h] [rbp+Fh] BYREF
  char v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+D8h] [rbp+6Fh] BYREF
  char v22; // [rsp+E0h] [rbp+77h] BYREF

  v21 = a2;
  v5 = (**(__int64 (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, v5) )
  {
    v6 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200);
    v13 = (char *)this + 200;
    std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200));
    v14 = 1;
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v7, &v22, 1LL);
    v8 = (int **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                   (char *)this + 280,
                   &v22);
    lpMem = 0LL;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    p_lpMem = &lpMem;
    v12 = 0;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      &p_lpMem,
      0LL);
    v9 = *v8;
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v9);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(v9, v10, &v21, &lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
      *(struct sqlite3_stmt **)v9,
      v9[10]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)&p_lpMem, (__int64)v19);
    if ( v20 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    _Mtx_unlock(v6);
  }
}
