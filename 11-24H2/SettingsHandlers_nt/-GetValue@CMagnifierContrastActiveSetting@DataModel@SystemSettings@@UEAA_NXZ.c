/*
 * XREFs of ?GetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800894E4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF420 (-GetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B2EDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 */

bool __fastcall SystemSettings::DataModel::CMagnifierContrastActiveSetting::GetValue(
        SystemSettings::DataModel::CMagnifierContrastActiveSetting *this)
{
  const char *v2; // r9
  int pvParam; // [rsp+20h] [rbp-238h] BYREF
  _DWORD v5[3]; // [rsp+24h] [rbp-234h]
  _BYTE v6[528]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  pvParam = 16;
  v5[0] = 0;
  memset_0(v6, 0, 0x208uLL);
  *(_QWORD *)&v5[1] = v6;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v5[0] & 1;
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0x548,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
    v2);
  return SystemSettings::DataModel::CHighContrastActiveSetting::GetValue(this);
}
