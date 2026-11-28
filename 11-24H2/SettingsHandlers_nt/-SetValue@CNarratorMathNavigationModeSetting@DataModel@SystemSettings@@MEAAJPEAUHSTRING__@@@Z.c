/*
 * XREFs of ?SetValue@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180099F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BD4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathNavigationModeSetting::SetValue(
        SystemSettings::DataModel::CNarratorMathNavigationModeSetting *this,
        HSTRING a2)
{
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rsi
  __int64 i; // rbx
  unsigned __int16 **v6; // r8
  int v7; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  v3 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( StringRawBuffer )
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      lpString1 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v10 = -1LL;
      v11 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)off_180310148[i],
                  (const unsigned __int16 *)&lpString1,
                  v6) >= 0
        && CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
      {
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Microsoft\\Narrator",
               (const WCHAR *)L"MathNavigationMode",
               (const BYTE *)off_180310130[i]);
        v3 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1327LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
            (const char *)(unsigned int)v7);
        else
          SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"MathNavigationMode");
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return v3;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
  }
  return v3;
}
