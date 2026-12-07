/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54322664@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56108446@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int *v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  bool v9; // cl
  int v10; // edi
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x335B862,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (int *)(FeatureEnabledState & 0xFFFFFF3F);
  v7 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (_DWORD)v6 )
  {
    v8 = 0;
    if ( (_DWORD)v6 == 2 )
    {
      v8 = 64;
    }
    v7 = v8 | (unsigned int)v7;
  }
  *(_DWORD *)a2 = v7;
  v9 = 0;
  v10 = 1;
  if ( (v7 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v7 & 0x40) == 0 )
    {
      goto LABEL_17;
    }
  }
  v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl,
         v7,
         3072LL,
         v6)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_54322664>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_54322664>::GetImpl'::`2'::impl,
         v12,
         v13,
         v14)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_56108446>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_56108446>::GetImpl'::`2'::impl,
         v15,
         v16,
         v17)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl,
         v18,
         v19,
         v20);
  if ( v11 && !v9 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_17:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v9 )
  {
    v10 = 0;
  }
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
