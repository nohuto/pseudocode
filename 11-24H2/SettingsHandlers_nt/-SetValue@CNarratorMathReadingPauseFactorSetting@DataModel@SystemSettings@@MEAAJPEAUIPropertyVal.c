/*
 * XREFs of ?SetValue@CNarratorMathReadingPauseFactorSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009A430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009BD4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingPauseFactorSetting::SetValue(
        SystemSettings::DataModel::CNarratorMathReadingPauseFactorSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v3; // rax
  int v4; // ebx
  wchar_t *v5; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  v3 = *(_QWORD *)a2;
  v9 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v3 + 96))(a2, &v9);
  if ( v4 >= 0 )
  {
    v5 = (wchar_t *)&unk_180353B58;
    v4 = -2147024809;
    while ( v5 != L"id" )
    {
      if ( *(_DWORD *)v5 == v9 )
      {
        v6 = SHRegSetDWORD(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Microsoft\\Narrator",
               (const WCHAR *)L"MathReadingPauseFactor",
               v9);
        v4 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1049LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
            (const char *)(unsigned int)v6);
        else
          SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"MathReadingPauseFactor");
        return (unsigned int)v4;
      }
      v5 += 2;
    }
  }
  return (unsigned int)v4;
}
