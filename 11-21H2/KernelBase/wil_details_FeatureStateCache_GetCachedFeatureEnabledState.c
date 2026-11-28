/*
 * XREFs of wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4
 * Callers:
 *     Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x1800BB04C (Feature_Servicing_CopyFileImprovement__private_IsEnabled.c)
 *     Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled @ 0x1800BB0BC (Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34 (Feature_Servicing_FsctlProcessMitigation__private_IsEnabled.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800F78E0 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(_DWORD *a1, __int64 a2)
{
  __int64 v3; // [rsp+8h] [rbp+8h]

  LODWORD(v3) = *a1;
  if ( (*a1 & 1) != 0 )
    return v3;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, v3, a2);
}
