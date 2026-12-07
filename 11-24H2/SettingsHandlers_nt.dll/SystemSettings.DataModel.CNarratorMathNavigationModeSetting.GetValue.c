/*
 * XREFs of ?GetValue@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathNavigationModeSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathNavigationModeSetting *this,
        struct IInspectable **a2)
{
  const WCHAR *v3; // rcx
  int CurrentModeIndex; // ebx
  unsigned __int16 **v5; // r8
  unsigned __int16 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  unsigned int v10; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v10 = 0;
  CurrentModeIndex = SystemSettings::DataModel::CNarratorMathNavigationModeSetting::_GetCurrentModeIndex(v3, &v10);
  if ( CurrentModeIndex >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    CurrentModeIndex = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_180310148[v10],
                         (char **)&v7,
                         v5);
    if ( CurrentModeIndex >= 0 )
    {
      CurrentModeIndex = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)CurrentModeIndex;
}
