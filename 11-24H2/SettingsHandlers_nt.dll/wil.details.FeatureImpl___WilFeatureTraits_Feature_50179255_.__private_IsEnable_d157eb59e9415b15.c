/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?OnSingletonInit@LockScreenSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_50179255__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
