/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WOSFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  int v6; // edx
  unsigned int v7; // r8d
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdx
  char v11; // cl
  int v12; // edi
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9

  v4 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v4 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v6 = v4(45477326LL, 3LL);
  }
  else
  {
    v6 = 0;
  }
  *a2 = 0LL;
  v7 = v6 & 0xFFFFFF3F;
  v8 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
  *(_DWORD *)a2 = v8;
  if ( v7 )
  {
    v9 = 0;
    if ( v7 == 2 )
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
  v11 = 0;
  v12 = 1;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( (v10 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
         v10,
         3072LL,
         a4) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WOSFixes>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_WOSFixes>::GetImpl'::`2'::impl,
      v14,
      v15,
      v16);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( v13 && !v11 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_18:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v11 )
  {
    v12 = 0;
  }
  *(_DWORD *)a2 = v12 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
