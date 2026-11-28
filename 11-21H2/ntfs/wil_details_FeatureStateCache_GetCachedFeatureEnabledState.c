/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C004AEEC
 * Callers:
 *     Feature_4107436349__private_IsEnabled @ 0x1C0037D14 (Feature_4107436349__private_IsEnabled.c)
 *     Feature_Servicing_HighContentionOnDirectory__private_IsEnabled @ 0x1C0037E1C (Feature_Servicing_HighContentionOnDirectory__private_IsEnabled.c)
 *     Feature_Servicing_RemoveInvalidReparseTag__private_IsEnabled @ 0x1C0037E84 (Feature_Servicing_RemoveInvalidReparseTag__private_IsEnabled.c)
 *     Feature_Servicing_UsnSynchronization__private_IsEnabled @ 0x1C0037EEC (Feature_Servicing_UsnSynchronization__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C004B018 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C004AF20 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
