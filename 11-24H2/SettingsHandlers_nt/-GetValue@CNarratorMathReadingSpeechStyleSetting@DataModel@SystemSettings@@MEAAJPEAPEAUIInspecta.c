/*
 * XREFs of ?GetValue@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180098980
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B794 (-_GetCurrentStyleIndex@CNarratorMathReadingSpeechStyleSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BD4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingSpeechStyleSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingSpeechStyleSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorMathReadingSpeechStyleSetting *v3; // rcx
  int CurrentStyleIndex; // ebx
  unsigned __int16 **v5; // r8
  unsigned int v6; // r8d
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  unsigned int v11; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v11 = 0;
  CurrentStyleIndex = SystemSettings::DataModel::CNarratorMathReadingSpeechStyleSetting::_GetCurrentStyleIndex(v3, &v11);
  if ( CurrentStyleIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    CurrentStyleIndex = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)off_180310190[v11],
                          (const unsigned __int16 *)&v8,
                          v5);
    if ( CurrentStyleIndex >= 0 )
      CurrentStyleIndex = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2, v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)CurrentStyleIndex;
}
