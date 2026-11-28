/*
 * XREFs of ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B3208
 * Callers:
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B45DC (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18004BFA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18012A830 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013BCF0 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // bl
  unsigned __int64 v3; // r12
  __int64 v4; // rsi
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  _FILETIME v7; // rcx
  ULONGLONG TickCount64; // r15
  char v10; // si
  unsigned __int8 v11; // r14
  int *v12; // rax
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  _FILETIME v15; // rcx
  unsigned __int8 v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  __m128i v22; // [rsp+70h] [rbp-90h]
  __m128i v23; // [rsp+80h] [rbp-80h]
  __m128i v24; // [rsp+90h] [rbp-70h]
  __m128i v25; // [rsp+A0h] [rbp-60h]
  __m128i v26; // [rsp+B0h] [rbp-50h]
  __m128i v27; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v29; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v30; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v31; // [rsp+100h] [rbp+0h] BYREF
  __m128i v32; // [rsp+110h] [rbp+10h] BYREF
  __m128i v33; // [rsp+120h] [rbp+20h] BYREF
  __int128 v34; // [rsp+130h] [rbp+30h] BYREF
  __m128i v35; // [rsp+140h] [rbp+40h] BYREF
  __int128 v36; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v37[4]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v38[4]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v39[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v40[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v41[1056]; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v42[4]; // [rsp+600h] [rbp+500h] BYREF

  v2 = 0;
  v18 = 0;
  v3 = *((_QWORD *)this + 48);
  v4 = *((_QWORD *)this + 52) & 1LL;
  if ( (v3 & 1) != 0 )
  {
    if ( !v4 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v27 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A];
        v5 = (const wchar_t *)std::wstring::wstring(v39, &v27);
        v2 = 1;
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(const wchar_t **)v5;
        McTemplateU0zt_EventWriteTransfer(v6, (__int64)&Service_PowerLimitExceeded, v5, 0);
      }
      if ( (v2 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      std::wstring::wstring(v37, L"SSM PowerLimitExceeded: false");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, (__int64)v37, (__int64)&unk_180404400);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    }
    return 0;
  }
  if ( !v4 )
    return 1;
  if ( abs64((*((_QWORD *)this + 52) >> 1) - GetTickCount64()) < 0x493E0 )
    return 0;
  TickCount64 = GetTickCount64();
  v16 = 0;
  v10 = v4 ^ 1;
  while ( _InterlockedExchange((volatile __int32 *)this + 107, 1) )
    ;
  v36 = *((_OWORD *)this + 27);
  _InterlockedExchange((volatile __int32 *)this + 107, 0);
  if ( !Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
          &v16,
          (const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *)&v36) )
  {
    _InterlockedExchange64((volatile __int64 *)this + 52, (2 * TickCount64) | 1);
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
      (__int64)v41,
      (__int64)&v28,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v22.m128i_i64[0] = (__int64)L"batteryPercentageConsumption";
    v22.m128i_i64[1] = 28LL;
    v29 = v22;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
      (__int64)v41,
      (__int64)v42,
      &v29,
      (char *)&v16);
    v17[0] = *((_BYTE *)this + 379);
    v23.m128i_i64[0] = (__int64)L"batteryPercentageThreshold";
    v23.m128i_i64[1] = 26LL;
    v30 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v41, (__int64)v42, &v30, v17);
    v24.m128i_i64[0] = (__int64)L"batteryCapacityMwh";
    v24.m128i_i64[1] = 18LL;
    v31 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v41,
      (__int64)v42,
      &v31,
      (char *)&v36);
    v25.m128i_i64[0] = (__int64)L"batteryCapacityHr";
    v25.m128i_i64[1] = 17LL;
    v32 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v41, v42, &v32, (char *)&v36 + 4);
    v20[0] = TickCount64 - (v3 >> 1);
    v26.m128i_i64[0] = (__int64)L"batterySesssionMilliseconds";
    v26.m128i_i64[1] = 27LL;
    v33 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v41,
      (__int64)v42,
      &v33,
      (char *)v20);
    v34 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v19,
            (__int64)&v34);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v41,
      *v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
  }
  if ( !v10 && v11 )
  {
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v35 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A];
      v13 = (const wchar_t *)std::wstring::wstring(v40, &v35);
      v2 = 2;
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v13 = *(const wchar_t **)v13;
      McTemplateU0zt_EventWriteTransfer(v14, (__int64)&Service_PowerLimitExceeded, v13, 1);
    }
    if ( (v2 & 2) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    std::wstring::wstring(v38, L"SSM PowerLimitExceeded: true");
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, (__int64)v38, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  }
  _InterlockedExchange64((volatile __int64 *)this + 52, (2 * TickCount64) | v11 ^ 1LL);
  return v11;
}
