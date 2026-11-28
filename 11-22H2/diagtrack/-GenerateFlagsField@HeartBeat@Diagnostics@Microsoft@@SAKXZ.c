/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800EBD1C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019C4BC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D1C8 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003C3EC (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800C501C (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C531C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800C54B0 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9354 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800FEE5C (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rdi
  const char *v15; // r9
  char v16; // cl
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v26; // [rsp+48h] [rbp-C0h]
  double v27[4]; // [rsp+50h] [rbp-B8h] BYREF
  double v28[4]; // [rsp+70h] [rbp-98h] BYREF
  double v29[5]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v31[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-20h]
  __m128i si128; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+108h] [rbp+0h]
  __m128i v35; // [rsp+118h] [rbp+10h]
  LARGE_INTEGER v36[72]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v37[54]; // [rsp+368h] [rbp+260h] BYREF
  __int64 v38; // [rsp+518h] [rbp+410h]
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v4 = 0;
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u )
  {
    v30 = s_microsoftTelemetryGroupId;
    std::wstring::wstring(v31, &off_180389F70);
    v32 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v34 = 0LL;
    v35 = si128;
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v25,
      (__int64)&v30);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v30);
    if ( BYTE4(qword_18045929A) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v36);
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v37, &v25);
      v38 = 0x800000000000LL;
      LOBYTE(v5) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(&gs_lifetimeManager, v27, v36, v5);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v27[0],
             v6,
             v7) )
      {
        v4 = 256;
      }
      v38 = 0x400000000000LL;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(&gs_lifetimeManager, v28, v36, v8);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v28[0],
             v9,
             v10) )
      {
        v4 |= 1u;
      }
      v38 = 0x200000000000LL;
      LOBYTE(v11) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(&gs_lifetimeManager, v29, v36, v11);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v29[0],
             v12,
             v13) )
      {
        v4 |= 2u;
      }
      Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v36);
    }
    if ( v26 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v26);
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(SystemStateManager) )
    v4 |= 4u;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    v4 |= 8u;
  if ( *((_BYTE *)SystemStateManager + 377) )
    v16 = 0;
  else
    v16 = *((_BYTE *)SystemStateManager + 368);
  v17 = v4 | 0x10;
  if ( !v16 )
    v17 = v4;
  v18 = *((_DWORD *)SystemStateManager + 95);
  if ( v18 > 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v15);
  v19 = v17 | (32 * v18);
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager) )
    v19 |= 0x80u;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 525312LL) )
  {
    v24 = v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v20,
      (int)&unk_1803FAFA3,
      v21,
      v22,
      (__int64)&v24);
  }
  return v19;
}
