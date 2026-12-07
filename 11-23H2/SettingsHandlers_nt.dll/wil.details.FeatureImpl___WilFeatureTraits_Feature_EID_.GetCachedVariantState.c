/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA?AW4Variant_EID@@W4VariantReportingKind@3@_N@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAAX_NW4Variant_EID@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r9
  signed __int64 i; // rcx
  int v9; // edx
  int v10; // r10d
  signed __int64 v11; // rax
  int v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+38h] [rbp+10h] BYREF
  int v15; // [rsp+3Ch] [rbp+14h]

  v2 = *(_QWORD *)a1;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v13 = 0;
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCurrentVariantState(
      v6,
      (__int64)&v14,
      (__int64)&v13,
      v7);
    for ( i = *(_QWORD *)a2; ; i = v11 )
    {
      v9 = v14;
      v10 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v15;
        v10 = ((v13 != 0 ? 8 : 0) | (i ^ (v9 ^ i) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v9 ^ (unsigned __int16)(i ^ (v9 ^ i) & 0xF000 | (v13 != 0 ? 8 : 0))) & 0x800;
        *(_DWORD *)a2 = v10;
      }
      if ( (i & 4) == 0 )
      {
        *(_DWORD *)a2 = v10 ^ ((unsigned __int16)v9 ^ (unsigned __int16)v10) & 0x400 | 4;
      }
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, *(_QWORD *)a2, i);
      if ( i == v11 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    }
  }
  return a2;
}
