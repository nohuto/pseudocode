/*
 * XREFs of ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x1803EB9DC
 * Callers:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB1F0 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803EF4A0 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 */

__int64 __fastcall _ComputeNotificationDuration(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v4 = 1000 * pvParam;
    if ( (unsigned int)(1000 * pvParam) <= 0x1388 )
      v4 = 5000;
    v5 = 15000;
    v6 = v4 - 3000;
    if ( v6 < 0x3A98 )
      return v6;
  }
  else
  {
    return 2000;
  }
  return v5;
}
