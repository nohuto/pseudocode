/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C00C6D94
 * Callers:
 *     Feature_Servicing_DuplicateEntries__private_IsEnabled @ 0x1C00C67F8 (Feature_Servicing_DuplicateEntries__private_IsEnabled.c)
 *     Feature_Servicing_TcpBatchOptimization__private_IsEnabled @ 0x1C00C6860 (Feature_Servicing_TcpBatchOptimization__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1C00C6EC0 (wil_details_GetCurrentFeatureEnabledState.c)
 *     Feature_640771387__private_IsEnabled @ 0x1C00C83B8 (Feature_640771387__private_IsEnabled.c)
 *     Feature_3739312440__private_IsEnabled @ 0x1C00C84DC (Feature_3739312440__private_IsEnabled.c)
 *     Feature_2738448699__private_IsEnabled @ 0x1C00C867C (Feature_2738448699__private_IsEnabled.c)
 *     Feature_1827740985__private_IsEnabled @ 0x1C00C8A34 (Feature_1827740985__private_IsEnabled.c)
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C00C6DC8 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 1) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}
