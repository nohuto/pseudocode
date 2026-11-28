/*
 * XREFs of ?ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18001D024
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18001B9A8 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ClearVolatileNamespacesFromSql(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2,
        char a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF

  v16 = *(_OWORD *)&off_180336378;
  if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16) )
  {
    v6 = (__int64 *)*((_QWORD *)this + 79);
    v7 = *v6;
    v16 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSideloadFeature;
    v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *))(v7 + 64))(v6, &v17, &v16);
  }
  if ( a3 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 79);
    v9 = *v8;
    v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
    v16 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *))(v9 + 64))(v8, &v16, &v17);
  }
  v10 = (__int64 *)*((_QWORD *)this + 79);
  v11 = *v10;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *))(v11 + 64))(v10, &v16, &v17);
  v12 = (__int64 *)*((_QWORD *)this + 79);
  v13 = *v12;
  v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
  v16 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *))(v13 + 64))(v12, &v16, &v17);
  if ( a2 )
  {
    v14 = (__int64 *)*((_QWORD *)this + 79);
    v15 = *v14;
    v17 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceApiTraceProfilesFeature;
    v16 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *))(v15 + 64))(v14, &v16, &v17);
  }
}
