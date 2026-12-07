/*
 * XREFs of wil_InitializeFeatureStagingFromBuffers
 * Callers:
 *     CmInitBootFeatureConfigurations
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 */

__int64 __fastcall wil_InitializeFeatureStagingFromBuffers(__int64 *a1)
{
  __int64 (__fastcall **v1)(); // rdx
  int v2; // r9d
  int v3; // r8d
  int v4; // eax
  __int64 (__fastcall **i)(); // rcx
  __int64 (__fastcall **v6)(); // rax
  __int64 (__fastcall **v7)(); // rbx

  wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers(a1);
  v1 = wil_details_FeatureDescriptors_SkipPadding((__int64 (__fastcall **)())&wil_details_featureDescriptors_a);
  if ( v1 )
  {
    v2 = 0;
    do
    {
      v3 = *(_DWORD *)*v1;
      if ( (v3 & 0x200) != 0 )
      {
        if ( (v3 & 0x180) != 0 )
        {
          v4 = (*(_DWORD *)*v1 & 0x180) == 256;
        }
        else
        {
          v4 = *((_BYTE *)v1 + 31) != 0;
        }
        _InterlockedXor((volatile signed __int32 *)*v1, v2 & 0xFFFFFFBF | (v4 << 6) ^ *(_DWORD *)*v1 & 0x40);
      }
      v1 = wil_details_FeatureDescriptors_SkipPadding(v1 + 7);
    }
    while ( v1 );
  }
  for ( i = (__int64 (__fastcall **)())&wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    v6 = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = v6;
    if ( !v6 )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState((volatile signed __int32 *)*v6, (__int64)v6);
  }
  return 0LL;
}
