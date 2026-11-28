/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18011EC98
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800916CC (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800977C0 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B9634 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9BE0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800B9CE0 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159228 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int IsSampledIn; // ebx
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  const char *v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rdi
  const char *v12; // r9
  char v13; // cl
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v22; // [rsp+48h] [rbp-C0h]
  double v23[4]; // [rsp+50h] [rbp-B8h] BYREF
  double v24[5]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v25; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v26[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v27; // [rsp+C8h] [rbp-40h]
  __int64 v28; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  __int16 v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+100h] [rbp-8h]
  LARGE_INTEGER v33[67]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v34[57]; // [rsp+320h] [rbp+218h] BYREF
  __int64 v35; // [rsp+4E8h] [rbp+3E0h]
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  IsSampledIn = 0;
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    v25 = s_microsoftTelemetryGroupId;
    std::wstring::wstring(v26, (__m128i *)&off_1803496C0);
    v28 = 0LL;
    v29 = 7LL;
    v27 = 0;
    v31 = 0LL;
    v32 = 7LL;
    v30 = 0;
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v21,
      (__int64)&v25);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v25);
    if ( BYTE4(qword_180404B6A) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v33);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v34, &v21);
      v35 = 0x400000000000LL;
      LOBYTE(v5) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v23,
        (__int64)v33,
        v5);
      IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v23[0],
                      v6,
                      v7);
      v35 = 0x200000000000LL;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v24,
        (__int64)v33,
        v8);
      if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v24[0],
             v9,
             v10) )
      {
        IsSampledIn |= 2u;
      }
      Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v33);
    }
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(SystemStateManager) )
    IsSampledIn |= 4u;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    IsSampledIn |= 8u;
  if ( *((_BYTE *)SystemStateManager + 377) )
    v13 = 0;
  else
    v13 = *((_BYTE *)SystemStateManager + 368);
  v14 = IsSampledIn | 0x10;
  if ( !v13 )
    v14 = IsSampledIn;
  v15 = *((_DWORD *)SystemStateManager + 95);
  if ( v15 > 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DE,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v12);
  v16 = v14 | (32 * v15);
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager) )
    v16 |= 0x80u;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 525312LL) )
  {
    v20 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_1803ADF58,
      v17,
      v18,
      (__int64)&v20);
  }
  return v16;
}
