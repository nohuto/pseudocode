/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2_Master@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int *v7; // r9
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdx
  char v11; // si
  char IsEnabled; // al

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x242B632,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (int *)(FeatureEnabledState & 0xFFFFFF3F);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v8;
  if ( (_DWORD)v7 )
  {
    v9 = 0;
    if ( (_DWORD)v7 == 2 )
    {
      v9 = 64;
    }
  }
  else
  {
    v9 = 64;
  }
  v10 = v9 | (unsigned int)v8;
  *(_DWORD *)a2 = v10;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_13:
      v5 = 0;
      goto LABEL_14;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2_Master>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_SearchWebView2_Master>::GetImpl'::`2'::impl,
                v10,
                3072LL,
                v7);
  LODWORD(v10) = *(_DWORD *)a2;
  if ( v11 && !IsEnabled )
  {
    LODWORD(v10) = v10 & 0xFFFFFBFF;
  }
  if ( (v10 & 0x40) == 0 || !IsEnabled )
  {
    goto LABEL_13;
  }
LABEL_14:
  *(_DWORD *)a2 = v5 | v10 & 0xFFFFFFFE;
  return a2;
}
