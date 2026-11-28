/*
 * XREFs of ?SetValue@MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180197310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x180192BF0 (--$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180194978 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAFlyout@@@details@wil@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSAFlyout::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSAFlyout *this,
        unsigned __int8 a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  void **v9; // r9
  signed __int32 v10[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int8 v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF
  char v14; // [rsp+74h] [rbp+1Ch]
  __int64 v15; // [rsp+78h] [rbp+20h]

  v12 = a2;
  v2 = `wil::Feature<__WilFeatureTraits_Feature_SAFlyout>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SAFlyout>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAFlyout>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SAFlyout>::GetImpl'::`2'::impl,
                       v10);
    v2 = v15;
  }
  v13 = 3;
  v14 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BB8,
    0x1AA1666u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v13,
    1,
    3);
  v13 = v12;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"EnableSnapAssistFlyout",
         4u,
         (BYTE *)&v13,
         4u);
  ImmersiveShellComponentInterface = v3;
  if ( v3 > 0 )
    ImmersiveShellComponentInterface = (unsigned __int16)v3 | 0x80070000;
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v5 = 909LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ImmersiveShellComponentInterface);
    return (unsigned int)ImmersiveShellComponentInterface;
  }
  v7 = qword_1803379B8;
  if ( !qword_1803379B8 )
  {
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&qword_1803379B8);
    ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                         (SystemSettings::DataModel *)&unk_1802C9B40,
                                         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                         (const struct _GUID *)v8,
                                         v9);
    if ( ImmersiveShellComponentInterface < 0 )
    {
LABEL_12:
      v5 = 910LL;
      goto LABEL_7;
    }
    v7 = qword_1803379B8;
  }
  ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, 11LL);
  if ( ImmersiveShellComponentInterface < 0 )
    goto LABEL_12;
  MultitaskingSettingsTelemetry::Setting27924070Changed<bool &>((char *)&v12);
  return 0LL;
}
