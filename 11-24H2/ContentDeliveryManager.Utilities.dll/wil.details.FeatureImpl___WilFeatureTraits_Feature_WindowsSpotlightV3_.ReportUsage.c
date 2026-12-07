/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 *     ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@SA_NXZ
 *     _lambda_149affb493fa6555989a90bf57a867c1_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v6; // edi
  __int64 v7; // r8
  _QWORD v9[5]; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF
  __int16 v11; // [rsp+74h] [rbp+Ch]
  __int64 v12; // [rsp+88h] [rbp+20h]

  v12 = a4;
  v4 = a3;
  v6 = a2;
  LODWORD(v7) = *(_DWORD *)Feature_WindowsSpotlightV3__descriptor;
  if ( (*(_DWORD *)Feature_WindowsSpotlightV3__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(a1, v9);
    v12 = v7;
  }
  v10 = 4;
  v11 = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0xA836A7u,
           ((unsigned int)v7 >> 10) & 1,
           ((unsigned int)v7 >> 11) & 1,
           (__int64)&v10,
           v6,
           v4);
}
