/*
 * XREFs of ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180031670 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180032040 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1800326F4 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180095860 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C12F0 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C1670 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C1840 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x1800C1A7C (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x1802B9E6C (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C024C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180032B40 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rsi
  int v9; // ebp
  volatile signed __int32 *v10; // rdi
  int v12[4]; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v15; // [rsp+60h] [rbp+8h]

  v4 = a1 + 1;
  v5 = a1[3];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  *(_QWORD *)v12 = v4;
  *(_QWORD *)&v12[2] = v5;
  v6 = sqlite3_bind_int64(*a1);
  v13 = *(_OWORD *)v12;
  v7 = Microsoft::Diagnostics::VerifySqlCall(v6, &v13);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v7,
      v12[0]);
  v8 = *a1;
  v9 = *((_DWORD *)a1 + 10);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v8 )
  {
    v15 = operator new(0x18uLL);
    *(_OWORD *)v15 = 0LL;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v15 + 2) = v8;
    *(_QWORD *)a2 = v15 + 4;
    v10 = *(volatile signed __int32 **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v15;
    if ( v10 )
    {
      if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  *(_DWORD *)(a2 + 16) = v9;
  return a2;
}
