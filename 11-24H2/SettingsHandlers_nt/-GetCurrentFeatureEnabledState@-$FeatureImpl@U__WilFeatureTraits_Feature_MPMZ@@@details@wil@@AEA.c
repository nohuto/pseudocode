/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800C88A8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C7FB4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@AEAA.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800452E0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTE@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B2FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MTE@@@details@wil@@QEAA_NW4Report.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B3004 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@QEAA_NW4Reporti.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZUI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE21C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZUI@@@details@wil@@QEAA_NW4Rep.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE2DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@detai.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  unsigned int v7; // r9d
  int v8; // edx
  int v9; // eax
  bool v10; // cl
  char v11; // si

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3ACBE87,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v7 == 2 )
      v9 = 64;
    v8 |= v9;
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
      goto LABEL_17;
  }
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTE>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MTE>::GetImpl'::`2'::impl)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_NZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NZ>::GetImpl'::`2'::impl)
     && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZUI>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZUI>::GetImpl'::`2'::impl)
     && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  if ( v11 && !v10 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_17:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v10 )
    v5 = 0;
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
