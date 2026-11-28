/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BAC24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BCC7C (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800BCE30 (SystemSettings--DataModel--__SetValue.c)
 *     ??$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7ec4157358eae680d0d639cfd1c975de_@@@Z @ 0x1800BE030 (--$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@-$CSingletonHelper@W4KeyboardSpecificOpt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  unsigned int v4; // r8d
  bool IsTsf3Setting; // al
  const WCHAR *v6; // rcx
  const WCHAR *v7; // r8
  int v8; // eax
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int *v12; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h]
  signed __int32 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 241) != a2 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                         &v15);
      v4 = v14;
    }
    LODWORD(v12) = 4;
    BYTE4(v12) = 0;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348970,
      0x136C84Bu,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v12,
      0,
      3);
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v6 = L"Software\\Microsoft\\TabletTip\\1.7";
    v7 = L"Software\\Microsoft\\Input\\Settings";
    if ( !IsTsf3Setting )
      v7 = L"Software\\Microsoft\\TabletTip\\1.7";
    LOBYTE(v6) = a2;
    v8 = SystemSettings::DataModel::__SetValue(v6, *(_QWORD *)(*((_QWORD *)this + 11) + 32LL), v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    *((_BYTE *)this + 241) = a2;
  }
  v13 = 0;
  v12 = &v13;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Notify<_lambda_7ec4157358eae680d0d639cfd1c975de_>(
    this,
    &v12);
  return 0LL;
}
