/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x180110BD8
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x180144B3C (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180076DE0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        int a4)
{
  int v7; // edx
  int v8; // ecx
  char *v9; // r9
  int *v10; // rax
  int v11; // eax
  int *v12; // rax
  int v13; // eax
  __int64 (__fastcall ***v14)(); // rcx
  __int64 (__fastcall ***v16)(); // rcx
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  char v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v21; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall ***v22[141])(); // [rsp+70h] [rbp-90h] BYREF
  _OWORD v23[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  int v24[282]; // [rsp+510h] [rbp+410h] BYREF
  int v25[14]; // [rsp+978h] [rbp+878h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9E8h] [rbp+8E8h]

  v21 = a3;
  *(_DWORD *)v20 = a4;
  v7 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v19, 0);
  v8 = v7 & 0x800 | 0x80;
  if ( (v7 & 0x80u) == 0 )
    v8 = v7 & 0x800;
  v19 = v8;
  if ( (v8 & a4) == a4 )
  {
    v16 = (__int64 (__fastcall ***)())a3[1];
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    return 0LL;
  }
  else
  {
    v17.m128i_i64[0] = (__int64)L"EscalationFailed_0";
    v17.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v22,
      (__int64)&v17,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v17.m128i_i64[0] = (__int64)L"ScenarioId";
    v17.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, v23, &v17, a2);
    if ( *a3 )
      v9 = (char *)(*a3 + 12LL);
    else
      v9 = (char *)&GUID_NULL;
    v17.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v17.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, v23, &v17, v9);
    v18 = -2017128421;
    v17.m128i_i64[0] = (__int64)L"ErrorCode";
    v17.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v22, v23, &v17, (char *)&v18);
    v17 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v18,
            (__int64)&v17);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    v17.m128i_i64[0] = (__int64)L"EscalationEngine_PermissionCheckFailed";
    v17.m128i_i64[1] = 38LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v24,
      (__int64)&v17,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v17.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v17.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v24,
      (__int64)v25,
      &v17,
      (char *)&v19);
    v17.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v17.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v24, (__int64)v25, &v17, v20);
    v17 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v20,
            (__int64)&v17);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
            *v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x87C5101BLL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v22);
    v14 = (__int64 (__fastcall ***)())a3[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return 2277838875LL;
  }
}
