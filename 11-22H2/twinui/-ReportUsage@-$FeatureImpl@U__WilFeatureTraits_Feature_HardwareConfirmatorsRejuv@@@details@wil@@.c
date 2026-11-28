/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AD8
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18003844C (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180075CF4 (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180076CD0 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x180117480 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x180117536 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     wistd::__function::__func__lambda_27c3c127bc30fe012fc7d9c61b32e12b__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803D9910 (wistd--__function--__func__lambda_27c3c127bc30fe012fc7d9c61b32e12b__void___cdecl(_W_ea_1803D9910.c)
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x1803D9C30 (-OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z.c)
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1803DA1E4 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803DA3C0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB984 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180036E8C (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18004D648 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsReju.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  int v6; // edi
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 3;
  return wil::details::ReportUsageToService(
           a1 + 2,
           30849917LL,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           &v9,
           v6,
           3);
}
