/*
 * XREFs of SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString @ 0x1801E6088
 * Callers:
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801E55D4 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801E650C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_1801E650C.c)
 */

char __fastcall SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString(
        LPCWSTR lpValue,
        _QWORD *a2)
{
  __int64 v4; // r8
  _WORD *v6; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-228h] BYREF
  _WORD Src[256]; // [rsp+50h] [rbp-218h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  memset_0(Src, 0, sizeof(Src));
  pcbData[0] = 512;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         lpValue,
         2u,
         0LL,
         Src,
         pcbData)
    || !Src[0] )
  {
    v6 = a2;
    if ( a2[3] > 7uLL )
      v6 = (_WORD *)*a2;
    a2[2] = 0LL;
    *v6 = 0;
    return 0;
  }
  else
  {
    std::wstring::assign(a2, Src, v4);
    return 1;
  }
}
