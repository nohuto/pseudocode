/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180003AD0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800059F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@deta.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180003B6C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        enum FEATURE_CHANGE_TIME a3,
        int *a4)
{
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // r10d
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // r10d
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v13; // edx

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0xC76993, 0, a3, a4);
  v6 = 0;
  *a2 = 0LL;
  v7 = 0;
  if ( (FeatureEnabledState & 0x80u) != 0 )
    v7 = 256;
  v8 = 0;
  if ( (FeatureEnabledState & 0x40) != 0 )
    v8 = 512;
  v9 = FeatureEnabledState & 0xFFFFFF3F;
  v10 = (v8 | v7 & 0xFFFFFDFF) ^ ((unsigned __int8)(32 * v9) ^ (unsigned __int8)(v8 | v7)) & 0x60;
  *(_DWORD *)a2 = v10;
  if ( v9 )
  {
    v13 = 0;
    if ( v9 == 2 )
      v13 = 16;
    v11 = v10 & 0xFFFFFFEF | v13;
  }
  else
  {
    v11 = v10 | 0x10;
  }
  if ( (v11 & 0x10) != 0 )
    v6 = 8;
  *(_DWORD *)a2 = v6 | v11 & 0xFFFFFFF7;
  return a2;
}
