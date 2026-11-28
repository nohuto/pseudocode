/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800080C0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800056E0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDeskto.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180003C30 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int64 a4)
{
  int v4; // edi
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // ecx
  unsigned int v7; // r8d
  int v8; // edx
  unsigned int v9; // edx
  int v10; // ecx
  _QWORD *result; // rax

  v4 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    FeatureEnabledState = g_wil_details_internalGetFeatureEnabledState(0x21DED65u, FEATURE_CHANGE_TIME_READ, a3);
  }
  else if ( g_wil_details_apiGetFeatureEnabledState )
  {
    FeatureEnabledState = g_wil_details_apiGetFeatureEnabledState(0x21DED65u, FEATURE_CHANGE_TIME_READ, a3);
  }
  else
  {
    FeatureEnabledState = FEATURE_ENABLED_STATE_DEFAULT;
  }
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  v8 = 2 * (FeatureEnabledState & 0x80 | (4 * (FeatureEnabledState & 0x40 | (4 * (FeatureEnabledState & 3)))));
  *(_DWORD *)a2 = v8;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0;
    if ( v7 == 2 )
      v10 = 16;
    v9 = v8 & 0xFFFFFFEF | v10;
  }
  else
  {
    v9 = v8 | 0x10;
  }
  *(_DWORD *)a2 = v9;
  if ( (v9 & 0x10) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v4 = 8;
  }
  *(_DWORD *)a2 &= ~8u;
  result = a2;
  *(_DWORD *)a2 |= v4;
  return result;
}
