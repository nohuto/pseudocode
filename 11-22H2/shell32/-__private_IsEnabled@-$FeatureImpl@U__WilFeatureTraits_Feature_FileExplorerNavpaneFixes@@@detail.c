/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ @ 0x180022824
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18001F42C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180021C10 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180023158 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C7318 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039C82C (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180022844 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetCachedFeatureEnabledState(a1, &v2);
  return v2 & 1;
}
