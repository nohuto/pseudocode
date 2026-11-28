/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BCAAC
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BB720 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD300 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD410 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BAC24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BCC7C (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800BCD60 (SystemSettings--DataModel--__GetValue.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  unsigned int v4; // r8d
  bool IsTsf3Setting; // al
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // rdi
  bool v11; // al
  _DWORD v12[14]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF
  char v14; // [rsp+84h] [rbp+Ch]
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h]
  signed __int32 v17; // [rsp+98h] [rbp+20h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v12[0] = 1;
    v12[1] = 2;
    v15 = 0LL;
    if ( (int)PolicyManager_GetPolicy(L"TextInput", L"AllowHardwareKeyboardTextSuggestions", v12, &v15) < 0 )
    {
      *((_BYTE *)this + 240) = 0;
LABEL_9:
      v4 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v16 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                           &v17);
        v4 = v16;
      }
      v13 = 4;
      v14 = 0;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348970,
        0x136C84Bu,
        (v4 >> 8) & 1,
        (v4 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v13,
        0,
        3);
      IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v6 = L"Software\\Microsoft\\Input\\Settings";
      if ( !IsTsf3Setting )
        v6 = L"Software\\Microsoft\\TabletTip\\1.7";
      v7 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_20:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v7, v6);
      goto LABEL_21;
    }
    if ( *(_DWORD *)(v15 + 16) == 1 )
    {
      v3 = 0;
    }
    else
    {
      *((_BYTE *)this + 241) = 0;
      v3 = 1;
    }
    *((_BYTE *)this + 240) = v3;
    if ( !v3 )
      goto LABEL_9;
  }
  else
  {
    v8 = *(_QWORD *)(v1 + 40);
    if ( !v8 || (unsigned int)NlsCheckPolicy(v8, 256LL) != 1260 )
    {
      v9 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      v10 = *(const WCHAR **)(v9 + 32);
      v11 = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v6 = L"Software\\Microsoft\\Input\\Settings";
      if ( !v11 )
        v6 = L"Software\\Microsoft\\TabletTip\\1.7";
      v7 = v10;
      goto LABEL_20;
    }
    *((_WORD *)this + 120) = 1;
  }
LABEL_21:
  *((_BYTE *)this + 242) = 1;
}
