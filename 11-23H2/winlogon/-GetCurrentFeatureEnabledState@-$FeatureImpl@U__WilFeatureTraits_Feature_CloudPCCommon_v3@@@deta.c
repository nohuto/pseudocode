/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140034EC8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140034D60 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@detai.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WOSFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140034B10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WOSFixes@@@details@wil@@QEAAX_NW4Reportin.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  int v6; // edx
  unsigned int v7; // r8d
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // edi

  v4 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v4 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v6 = v4(47542902LL, 3LL);
  }
  else
  {
    v6 = 0;
  }
  *a2 = 0LL;
  v7 = v6 & 0xFFFFFF3F;
  v8 = v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3))));
  v9 = (__int64)a2;
  v10 = 8 * v8;
  *(_DWORD *)a2 = v10;
  if ( v7 )
  {
    v11 = 0;
    if ( v7 == 2 )
      v11 = 64;
  }
  else
  {
    v11 = 64;
  }
  v12 = v11 | v10;
  *(_DWORD *)a2 = v12;
  LOBYTE(v9) = 0;
  v13 = 1;
  if ( (v12 & 0xC00) == 0xC00 || (v12 & 0x40) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WOSFixes>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WOSFixes>::GetImpl'::`2'::impl,
      v9,
      3072LL,
      a4);
    LOBYTE(v9) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v9 )
    v13 = 0;
  *(_DWORD *)a2 = v13 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
