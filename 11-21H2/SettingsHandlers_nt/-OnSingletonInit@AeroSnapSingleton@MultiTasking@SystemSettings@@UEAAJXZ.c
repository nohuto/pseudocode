/*
 * XREFs of ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x180196460
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180194C9C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@detai.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  unsigned int v4; // r8d
  signed __int32 v6[10]; // [rsp+40h] [rbp-28h] BYREF
  int pvParam; // [rsp+78h] [rbp+10h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF
  char v9; // [rsp+84h] [rbp+1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h]

  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
  {
    v2 = 0;
    *((_BYTE *)this + 177) = pvParam != 0;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 >= 0 )
      v2 = -2147467259;
  }
  v4 = `wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl,
                       v6);
    v4 = v10;
  }
  v8 = 0;
  v9 = 1;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BE8,
    0x1A77B38u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    0,
    3);
  return (unsigned int)v2;
}
