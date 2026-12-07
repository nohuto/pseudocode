/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LauncherFixForFullTrustCallers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int *v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // cl
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x306858F,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (int *)(FeatureEnabledState & 0xFFFFFF3F);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (_DWORD)v7 )
  {
    v9 = 0;
    if ( (_DWORD)v7 == 2 )
    {
      v9 = 64;
    }
    v8 = v9 | (unsigned int)v8;
  }
  *(_DWORD *)a2 = v8;
  v10 = 0;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v8 & 0x40) == 0 )
    {
      goto LABEL_16;
    }
  }
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LauncherFixForFullTrustCallers>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_LauncherFixForFullTrustCallers>::GetImpl'::`2'::impl,
          v8,
          3072LL,
          v7)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl,
          v12,
          v13,
          v14)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl,
          v15,
          v16,
          v17);
  if ( v11 && !v10 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_16:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v10 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
