/*
 * XREFs of ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B5B0
 * Callers:
 *     ?GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180098770 (-GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002E670 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BB64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@details@wil@@QEAA_NXZ @ 0x18009BCEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@deta.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::_GetCurrentLanguageIndex(
        const WCHAR *this,
        unsigned int *a2)
{
  unsigned __int8 IsEnabled; // al
  __int64 v4; // r9
  unsigned int v5; // ebx
  wchar_t **v6; // r14
  unsigned __int64 v7; // rbp
  const WCHAR *v8; // rdi
  __int64 v9; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp+8h] BYREF

  lpString2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MathLanguageSupport>::GetImpl'::`2'::impl);
  *a2 = 2;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::GetImpl'::`2'::impl);
  v5 = 0;
  v6 = off_180310260;
  lpString2 = 0LL;
  v7 = 8LL * IsEnabled + 6;
  if ( !IsEnabled )
    v6 = off_1803102D0;
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Narrator",
              (const WCHAR *)L"MathReadingLanguage",
              v4,
              (void **)&lpString2) >= 0 )
  {
    v8 = lpString2;
    if ( lpString2 )
    {
      v11[0] = lpString2;
      v11[2] = -1LL;
      v9 = 0LL;
      v11[1] = -1LL;
      while ( CompareStringOrdinal((LPCWCH)v6[v9], -1, v8, -1, 1) != 2 )
      {
        v9 = ++v5;
        if ( v5 >= v7 )
          goto LABEL_10;
      }
      *a2 = v5;
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    }
  }
  return 0LL;
}
