/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180008120
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800061A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDeskto.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int FeatureEnabledState; // eax
  unsigned int v6; // edx
  int v7; // edi
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  char v11; // dl

  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    FeatureEnabledState = g_wil_details_internalGetFeatureEnabledState(35515749LL, 0LL);
  }
  else
  {
    if ( !g_wil_details_apiGetFeatureEnabledState )
    {
      v7 = 0;
      *a2 = 0LL;
      v8 = 0;
      *(_DWORD *)a2 = 0;
      goto LABEL_10;
    }
    FeatureEnabledState = g_wil_details_apiGetFeatureEnabledState(35515749LL, 0LL);
  }
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  v7 = 0;
  *a2 = 0LL;
  v8 = 8 * (FeatureEnabledState & 0x80 | (4 * (FeatureEnabledState & 0x40 | (4 * (FeatureEnabledState & 3)))));
  *(_DWORD *)a2 = v8;
  if ( !v6 )
  {
LABEL_10:
    v10 = v8 | 0x40;
    goto LABEL_11;
  }
  v9 = 0;
  if ( v6 == 2 )
    v9 = 64;
  v10 = v8 | v9;
LABEL_11:
  *(_DWORD *)a2 = v10;
  v11 = 0;
  if ( (v10 & 0xC00) == 0xC00 || (v10 & 0x40) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v11 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) != 0 && v11 )
    v7 = 1;
  *(_DWORD *)a2 = v7 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
