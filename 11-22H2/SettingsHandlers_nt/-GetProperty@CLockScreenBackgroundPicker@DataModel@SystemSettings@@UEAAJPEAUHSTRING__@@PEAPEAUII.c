/*
 * XREFs of ?GetProperty@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B3720
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125F10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::GetProperty(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3,
        __int64 a4)
{
  const unsigned __int16 *v7; // r8
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned __int16 *v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenBackgroundPicker_ActionDescription",
                           (const unsigned __int16 *)&v14,
                           v8);
    v11 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a3, v10);
      v11 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v11 = 0;
        goto LABEL_8;
      }
      v12 = 882LL;
    }
    else
    {
      v12 = 881LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    return v11;
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
