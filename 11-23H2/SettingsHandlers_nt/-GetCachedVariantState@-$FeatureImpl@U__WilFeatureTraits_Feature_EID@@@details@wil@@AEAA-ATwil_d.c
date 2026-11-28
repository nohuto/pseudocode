/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B2568
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAAX_NW4Variant_EID@@W4VariantReportingKind@3@_K@Z @ 0x1800B3568 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAAX_NW4Varian.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA?AW4Variant_EID@@W4VariantReportingKind@3@_N@Z @ 0x1800B4E54 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA-AW4Varia.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x180013CFC (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001FD5C (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800B2658 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA-ATwil_.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rcx
  signed __int64 i; // rcx
  int v8; // edx
  int v9; // r10d
  signed __int64 v10; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+3Ch] [rbp+14h]

  v2 = *(_QWORD *)a1;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v12 = 0;
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCurrentVariantState(v6, &v13, &v12);
    for ( i = *(_QWORD *)a2; ; i = v10 )
    {
      v8 = v13;
      v9 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v14;
        v9 = ((v12 != 0 ? 8 : 0) | (i ^ (v8 ^ i) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v8 ^ (unsigned __int16)(i ^ (v8 ^ i) & 0xF000 | (v12 != 0 ? 8 : 0))) & 0x800;
        *(_DWORD *)a2 = v9;
      }
      if ( (i & 4) == 0 )
        *(_DWORD *)a2 = v9 ^ ((unsigned __int16)v8 ^ (unsigned __int16)v9) & 0x400 | 4;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, *(_QWORD *)a2, i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
  }
  return a2;
}
