/*
 * XREFs of ?_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x18009B86C
 * Callers:
 *     ?GetValue@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180098660 (-GetValue@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspect.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002E670 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BD4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathNavigationVerbositySetting::_GetCurrentVerbosityIndex(
        const WCHAR *this,
        unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  const WCHAR *v5; // rdi
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+60h] [rbp+8h] BYREF

  lpString2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 1;
  v3 = 0;
  lpString2 = 0LL;
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Narrator",
              (const WCHAR *)L"MathNavigationVerbosity",
              v4,
              (void **)&lpString2) >= 0 )
  {
    v5 = lpString2;
    if ( lpString2 )
    {
      v7[0] = lpString2;
      v7[2] = -1LL;
      v7[1] = -1LL;
      while ( v3 < 3 )
      {
        if ( CompareStringOrdinal((LPCWCH)off_180310100[v3], -1, v5, -1, 1) == 2 )
        {
          *a2 = v3;
          break;
        }
        ++v3;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
  return 0LL;
}
