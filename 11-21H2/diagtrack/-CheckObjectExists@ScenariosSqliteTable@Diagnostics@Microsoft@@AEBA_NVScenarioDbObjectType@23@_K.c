/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1800326F4
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180095860 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C0DF0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800C0F90 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800C14D0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x18022FB00 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800309C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18016A400 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180230058 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int16 v10; // r8
  __int64 *v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // di
  std::_Ref_count_base *v19; // rbx
  volatile signed __int32 *v20; // rbx
  const char *v22; // r9
  struct _Mtx_internal_imp_t *v23; // [rsp+20h] [rbp-60h]
  _QWORD v24[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v25[8]; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-38h]
  _BYTE v27[8]; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v28; // [rsp+60h] [rbp-20h]
  char v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v31; // [rsp+A0h] [rbp+20h] BYREF

  v31 = a3;
  v3 = a2;
  v23 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
  }
  else
  {
    if ( v3 == 1 )
    {
      v7 = 0;
      goto LABEL_13;
    }
    if ( v3 - 2 <= 2 )
    {
      v7 = 5;
      goto LABEL_13;
    }
    v7 = 12;
    if ( v3 - 5 > 6 )
    {
      v8 = 40LL;
      if ( v3 < 0xC )
        goto LABEL_21;
      if ( v3 <= 0x28 )
        goto LABEL_25;
      if ( v3 <= 0x2D )
        goto LABEL_21;
      if ( v3 <= 0x30 || v3 == 51 )
      {
LABEL_25:
        v7 = 19;
        goto LABEL_13;
      }
LABEL_10:
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v6, (unsigned __int16)v3, v8) )
      {
        v7 = v10;
      }
      else
      {
        if ( v3 != 49 )
        {
          v24[0] = L"ConvertScenarioDbObjectTypeToCheckQuery";
          v24[1] = 39LL;
          Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v9, v24);
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x301,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
            v22);
        }
        v7 = 47;
      }
    }
LABEL_13:
    while ( 1 )
    {
      v11 = *(__int64 **)(a1 + 272);
      v12 = (__int64 *)v11[1];
      while ( !*((_BYTE *)v12 + 25) )
      {
        if ( *((_WORD *)v12 + 16) >= v7 )
        {
          v11 = v12;
          v12 = (__int64 *)*v12;
        }
        else
        {
          v12 = (__int64 *)v12[2];
        }
      }
      if ( !*((_BYTE *)v11 + 25) && v7 >= *((_WORD *)v11 + 16) )
        break;
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
LABEL_21:
      if ( v3 == 41 )
      {
        v7 = 26;
      }
      else
      {
        if ( v3 != 42 )
          goto LABEL_10;
        v7 = 33;
      }
    }
  }
  v13 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v11[5], v25, &v31);
  v14 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v13, v27);
  v16 = *(unsigned int *)(v14 + 16);
  if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 20) )
  {
    _o_terminate(v15, v16);
    __debugbreak();
    JUMPOUT(0x180032980LL);
  }
  *(_DWORD *)(v14 + 16) = v16 + 1;
  if ( *(_QWORD *)v14 )
    v17 = **(_QWORD **)v14;
  else
    v17 = 0LL;
  v18 = sqlite3_column_int64(v17) != 0;
  if ( v29 )
  {
    v19 = v28;
    if ( v28 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(std::_Ref_count_base *))v19)(v19);
        std::_Ref_count_base::_Decwref(v19);
      }
    }
  }
  v20 = v26;
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
    }
  }
  _Mtx_unlock(v23);
  return v18;
}
