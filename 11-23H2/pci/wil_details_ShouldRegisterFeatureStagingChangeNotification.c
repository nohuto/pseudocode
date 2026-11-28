/*
 * XREFs of wil_details_ShouldRegisterFeatureStagingChangeNotification @ 0x1C004936C
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C008394C (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C000C3B0 (wil_details_FeatureDescriptors_SkipPadding.c)
 */

__int64 wil_details_ShouldRegisterFeatureStagingChangeNotification()
{
  __int64 result; // rax
  char v1; // dl

  result = (__int64)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v1 = 0;
  while ( result )
  {
    if ( *(_BYTE *)(result + 29) == v1 && *(_BYTE *)(result + 30) == v1 && *(_BYTE *)(result + 28) == v1 )
      return 1LL;
    result = (__int64)wil_details_FeatureDescriptors_SkipPadding((_QWORD *)(result + 56));
  }
  return result;
}
