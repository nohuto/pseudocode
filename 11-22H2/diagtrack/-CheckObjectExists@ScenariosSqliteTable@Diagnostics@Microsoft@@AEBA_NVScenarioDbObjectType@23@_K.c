/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18003873C
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180037DC0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C31D0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800C3370 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C36E0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x18023BA80 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 * Callees:
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012162C (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012164C (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18015C434 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023BFF8 (-IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023C008 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C028 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int16 v10; // ax
  __int64 *v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // bl
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  const char *v25; // r9
  std::_Ref_count_base *v26[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v27[8]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v28; // [rsp+58h] [rbp-18h]
  char v29; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v31; // [rsp+A0h] [rbp+30h] BYREF

  v31 = a3;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v6 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( v6 )
    goto LABEL_12;
  if ( a2 == 1 )
  {
    v10 = 0;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(v7, a2, v8, v9) )
  {
    v10 = 5;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v20, a2) )
  {
    v10 = 12;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v21, a2) )
  {
    v10 = 19;
  }
  else if ( a2 == 41 )
  {
    v10 = 26;
  }
  else if ( a2 == 42 )
  {
    v10 = 33;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v22, a2) )
  {
    v10 = 40;
  }
  else if ( a2 == 49 )
  {
    v10 = 47;
  }
  else
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(v23, a2) )
    {
      v26[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToCheckQuery";
      v26[1] = (std::_Ref_count_base *)39;
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v24, v26);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x341,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v25);
    }
    v10 = 54;
  }
  v11 = *(__int64 **)(a1 + 280);
  v12 = (__int64 *)v11[1];
  while ( !*((_BYTE *)v12 + 25) )
  {
    if ( *((_WORD *)v12 + 16) >= v10 )
    {
      v11 = v12;
      v12 = (__int64 *)*v12;
    }
    else
    {
      v12 = (__int64 *)v12[2];
    }
  }
  if ( *((_BYTE *)v11 + 25) || v10 < *((_WORD *)v11 + 16) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
LABEL_12:
    std::_Throw_C_error(v6);
  }
  v13 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v11[5], v26, &v31);
  v14 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v13, v27);
  v16 = *(unsigned int *)(v14 + 16);
  if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 20) )
  {
    _o_terminate(v15, v16);
    __debugbreak();
    JUMPOUT(0x18003896BLL);
  }
  *(_DWORD *)(v14 + 16) = v16 + 1;
  if ( *(_QWORD *)v14 )
    v17 = **(_QWORD **)v14;
  else
    v17 = 0LL;
  v18 = sqlite3_column_int64(v17) != 0;
  if ( v29 && v28 )
    std::_Ref_count_base::_Decref(v28);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  _Mtx_unlock(v5);
  return v18;
}
