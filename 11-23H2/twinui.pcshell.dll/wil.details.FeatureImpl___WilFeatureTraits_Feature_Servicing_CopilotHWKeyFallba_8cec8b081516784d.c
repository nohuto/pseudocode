/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PerfImpTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CopilotHWKeyFallbackOption>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int *v6; // r9
  int v7; // edx
  int v8; // eax
  __int64 v9; // rdx
  char v10; // cl
  int v11; // edi
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x345D124,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (int *)(FeatureEnabledState & 0xFFFFFF3F);
  v7 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v7;
  if ( (_DWORD)v6 )
  {
    v8 = 0;
    if ( (_DWORD)v6 == 2 )
    {
      v8 = 64;
    }
  }
  else
  {
    v8 = 64;
  }
  v9 = v8 | (unsigned int)v7;
  *(_DWORD *)a2 = v9;
  v10 = 0;
  v11 = 1;
  if ( (v9 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v9 & 0x40) == 0 )
    {
      goto LABEL_14;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_ConfiguringSettingsCopilotHardwareKey>::GetImpl'::`2'::impl,
         v9,
         3072LL,
         v6) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PerfImpTest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PerfImpTest>::GetImpl'::`2'::impl,
      v13,
      v14,
      v15);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  if ( v12 && !v10 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_14:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v10 )
  {
    v11 = 0;
  }
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
