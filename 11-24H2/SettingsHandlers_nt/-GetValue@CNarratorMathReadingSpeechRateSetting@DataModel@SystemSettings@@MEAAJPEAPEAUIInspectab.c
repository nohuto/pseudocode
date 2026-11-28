/*
 * XREFs of ?GetValue@CNarratorMathReadingSpeechRateSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800988E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BD4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting *this,
        struct IInspectable **a2)
{
  unsigned int v3; // ebx
  _DWORD *i; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  v6 = 0;
  v3 = 50;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator", L"MathReadingSpeechRate", &v6) >= 0 )
  {
    for ( i = &unk_180353B28; i != (_DWORD *)&unk_180353B54; ++i )
    {
      if ( *i == v6 )
      {
        v3 = v6;
        return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v3, a2);
      }
    }
  }
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v3, a2);
}
