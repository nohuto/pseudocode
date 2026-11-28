/*
 * XREFs of ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180182628
 * Callers:
 *     ??$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801816CC (--$Make@VCAccountPictureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180184908 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@deta.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x18018AD60 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting(_QWORD *pv)
{
  char v2; // si
  HANDLE EventW; // rbx
  char *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  _TP_TIMER *ThreadpoolTimer; // rax
  _BYTE v10[24]; // [rsp+50h] [rbp-18h] BYREF
  __int64 dwindex; // [rsp+A8h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+B0h] [rbp+48h] BYREF
  _FILETIME pftDueTime; // [rsp+B8h] [rbp+50h] BYREF

  *pv = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  pv[3] = 0LL;
  pv[2] = pv + 1;
  pv[1] = pv + 1;
  pv[4] = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  pv[7] = 0LL;
  pv[6] = pv + 5;
  pv[5] = pv + 5;
  CImageWithHistorySetting::CImageWithHistorySetting((CImageWithHistorySetting *)(pv + 8));
  *pv = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  pv[4] = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CCallback'};
  pv[8] = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  pv[9] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  pv[10] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  pv[11] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  pv[12] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  pv[13] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)pv + 62) = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)&g_ExtendedChangeNotificationSingleton,
    (__int64)pv);
  v2 = 0;
  EnterCriticalSection(&stru_180337580);
  _InterlockedAdd(&dword_1803375A8, 1u);
  if ( byte_1803375E0 && qword_1803375D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803375D8, (LPDWORD)&dwindex);
  if ( !byte_18033757A && !byte_180337578 )
  {
    byte_180337578 = 1;
    if ( !dword_180337558 )
      goto LABEL_12;
    EventW = qword_180337560;
    if ( !qword_180337560 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v4 = (char *)qword_180337560;
      qword_180337560 = 0LL;
      if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v4);
      qword_180337560 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803375F0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::DataModel::g_AccountImageSingleton,
            4u,
            0LL) )
LABEL_12:
      v2 = 1;
  }
  LeaveCriticalSection(&stru_180337580);
  EnterCriticalSection(&stru_1803375B0);
  v5 = pv + 5;
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180337568;
    if ( *(__int64 **)(qword_180337568 + 8) != &qword_180337568 )
      __fastfail(3u);
    *v5 = qword_180337568;
    pv[6] = &qword_180337568;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180337568 = (__int64)(pv + 5);
  }
  _InterlockedDecrement(&dword_1803375A8);
  LeaveCriticalSection(&stru_1803375B0);
  if ( v2 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::DataModel::g_AccountImageSingleton);
  v7 = `wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl & 2) == 0 )
  {
    dwindex = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl,
                           v10);
    v7 = dwindex;
  }
  LODWORD(ppv) = 0;
  BYTE4(ppv) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348B78,
    0x177B158u,
    (v7 >> 8) & 1,
    (v7 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&ppv,
    1,
    3);
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv) < 0
    || (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 120LL))(ppv) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  *((_DWORD *)pv + 74) = 1;
  ThreadpoolTimer = CreateThreadpoolTimer(SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback, pv, 0LL);
  pv[36] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    pftDueTime.dwLowDateTime = -100000000;
    pftDueTime.dwHighDateTime = -1;
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0x1388u);
  }
  return pv;
}
