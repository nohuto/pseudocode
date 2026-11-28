/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202CD4
 * Callers:
 *     ??0CInputTouchPadPanSensitivity@Input@SystemSettings@@QEAA@XZ @ 0x1801FB6BC (--0CInputTouchPadPanSensitivity@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomSensitivity@Input@SystemSettings@@QEAA@XZ @ 0x1801FBEFC (--0CInputTouchPadZoomSensitivity@Input@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAKXZ @ 0x1802000C0 (-GetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAKXZ.c)
 *     ?GetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAKXZ @ 0x1802005C0 (-GetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAKXZ.c)
 *     ?s_TimerCallback@CInputTouchPadPanSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180203640 (-s_TimerCallback@CInputTouchPadPanSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE.c)
 *     ?s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180203770 (-s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANC.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801FEB14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802012D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_TouchpadGestureSensitivity__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
