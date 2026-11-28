/*
 * XREFs of ?SetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18009A290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BB64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@details@wil@@QEAA_NXZ @ 0x18009BCEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@deta.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::SetValue(
        SystemSettings::DataModel::CNarratorMathReadingLanguageSetting *this,
        HSTRING a2)
{
  unsigned __int8 IsEnabled; // al
  unsigned __int64 v4; // rbp
  wchar_t **v5; // r14
  wchar_t **v6; // r15
  unsigned int v7; // edi
  const WCHAR *StringRawBuffer; // r12
  unsigned int v9; // esi
  __int64 v10; // rbx
  unsigned __int16 **v11; // r8
  int v12; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MathLanguageSupport>::GetImpl'::`2'::impl);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::GetImpl'::`2'::impl);
  v4 = 8LL * IsEnabled + 6;
  v5 = off_180310260;
  if ( !IsEnabled )
    v5 = off_1803102D0;
  v6 = off_1803101C0;
  if ( !IsEnabled )
    v6 = off_180310230;
  v7 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( StringRawBuffer )
  {
    v9 = 0;
    v10 = 0LL;
    while ( 1 )
    {
      lpString1 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)v6[v10],
                  (const unsigned __int16 *)&lpString1,
                  v11) >= 0
        && CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v10 = ++v9;
      if ( v9 >= v4 )
        return v7;
    }
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Narrator",
            (const WCHAR *)L"MathReadingLanguage",
            (const BYTE *)v5[v10]);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        618LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v12);
    else
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"MathReadingLanguage");
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v7;
}
