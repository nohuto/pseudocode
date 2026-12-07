/*
 * XREFs of ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetValue@?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  __int64 result; // rax
  const char *v9; // r9
  const unsigned __int16 *v10; // r8
  int Int32; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // r9
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // edi
  unsigned __int16 **v17; // r8
  int v18; // eax
  unsigned int v19; // edi
  int String; // eax
  unsigned int v21; // ebx
  int lpString2; // [rsp+20h] [rbp-38h]
  unsigned __int16 *v23; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-20h]
  __int64 v25; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180388828,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      return SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (RTL_SRWLOCK *)this,
               (__int64 *)a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388950, v7) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a3);
      if ( Int32 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          585LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)Int32,
          lpString2);
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180388928, v10) )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 35), 0LL);
      if ( CompareStringW(0x7Fu, 1u, StringRawBuffer, -1, L"Global", -1) == 2 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
          1u,
          3u,
          v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_GlobalToolsDescription_Rejuv",
                               (char **)&v23,
                               v14);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            594LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          return v16;
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        v18 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_AppToolsDescription",
                (char **)&v23,
                v17);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            603LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          return v19;
        }
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v23, a3);
      v21 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          605LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        return v21;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      return 0LL;
    }
    result = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
               (__int64 *)this,
               a2,
               (const unsigned __int16 *)a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x264,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v9);
  }
  return result;
}
