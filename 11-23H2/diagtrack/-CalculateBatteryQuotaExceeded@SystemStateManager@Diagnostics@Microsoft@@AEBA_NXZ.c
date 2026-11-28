/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B4DC4
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B66BC (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x1800748A0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x1800E82C4 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800FC444 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?load@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801B6B9C (-load@-$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA-A.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // bl
  unsigned __int64 v3; // r12
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  _FILETIME v7; // rcx
  ULONGLONG TickCount64; // r15
  char v10; // si
  unsigned __int8 v11; // r14
  int *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  _FILETIME v15; // rcx
  unsigned __int8 v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  __m128i v22; // [rsp+70h] [rbp-90h]
  __m128i v23; // [rsp+80h] [rbp-80h]
  __m128i v24; // [rsp+90h] [rbp-70h]
  __m128i v25; // [rsp+A0h] [rbp-60h]
  __m128i v26; // [rsp+B0h] [rbp-50h]
  __int128 v27; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v29; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v30; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v31; // [rsp+100h] [rbp+0h] BYREF
  __m128i v32; // [rsp+110h] [rbp+10h] BYREF
  __m128i v33; // [rsp+120h] [rbp+20h] BYREF
  __int128 v34; // [rsp+130h] [rbp+30h] BYREF
  __int128 v35; // [rsp+140h] [rbp+40h] BYREF
  char v36[4]; // [rsp+150h] [rbp+50h] BYREF
  char v37[12]; // [rsp+154h] [rbp+54h] BYREF
  _QWORD v38[4]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v39[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v40[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v41[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v42[282]; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v43[3]; // [rsp+648h] [rbp+548h] BYREF

  v2 = 0;
  v18 = 0;
  v3 = *((_QWORD *)this + 48);
  v4 = *((_QWORD *)this + 82) & 1LL;
  if ( (v3 & 1) != 0 )
  {
    if ( !v4 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v27 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A];
        v5 = std::wstring::wstring((__int64)v40, (void **)&v27);
        v2 = 1;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          v5 = *(_QWORD *)v5;
        McTemplateU0zt_EventWriteTransfer(v6, (__int64)&Service_PowerLimitExceeded, (const wchar_t *)v5, 0);
      }
      if ( (v2 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      std::wstring::wstring(v38, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, (__int64)v38, (__int64)&unk_180455A80);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    }
    return 0;
  }
  if ( !v4 )
    return 1;
  if ( abs64((*((_QWORD *)this + 82) >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v16 = 0;
  v10 = v4 ^ 1;
  std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load((char *)this + 668, v36);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          &v16,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)v36) )
  {
    _InterlockedExchange64((volatile __int64 *)this + 82, (2 * TickCount64) | 1);
    return 0;
  }
  if ( v16 <= *((_BYTE *)this + 379) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    *(_QWORD *)&v21 = L"SystemStateManager_BatteryThresholdExceeded_1";
    *((_QWORD *)&v21 + 1) = 45LL;
    v28 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v42,
      (__int64)&v28,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v22.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v22.m128i_i64[1] = 28LL;
    v29 = v22;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v42, (__int64)v43, &v29, &v16);
    v17[0] = *((_BYTE *)this + 379);
    v23.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v23.m128i_i64[1] = 26LL;
    v30 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v42, (__int64)v43, &v30, v17);
    v24.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v24.m128i_i64[1] = 18LL;
    v31 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v42, (__int64)v43, &v31, v36);
    v25.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v25.m128i_i64[1] = 17LL;
    v32 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v42, v43, &v32, v37);
    v20[0] = TickCount64 - (v3 >> 1);
    v26.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v26.m128i_i64[1] = 27LL;
    v33 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v42, (__int64)v43, &v33, v20);
    v34 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v19,
            (__int64)&v34);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v42,
      *v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v42);
  }
  if ( !v10 && v11 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v35 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A];
      v13 = std::wstring::wstring((__int64)v41, (void **)&v35);
      v2 = 2;
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v13 = *(_QWORD *)v13;
      McTemplateU0zt_EventWriteTransfer(v14, (__int64)&Service_PowerLimitExceeded, (const wchar_t *)v13, 1);
    }
    if ( (v2 & 2) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    std::wstring::wstring(v39, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, (__int64)v39, (__int64)&unk_180455A80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  }
  _InterlockedExchange64((volatile __int64 *)this + 82, (2 * TickCount64) | v11 ^ 1LL);
  return v11;
}
