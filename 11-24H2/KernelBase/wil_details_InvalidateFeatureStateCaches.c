/*
 * XREFs of wil_details_InvalidateFeatureStateCaches @ 0x1800F1140
 * Callers:
 *     wil_details_InvalidateOnFeatureConfigurationChange @ 0x18010EF70 (wil_details_InvalidateOnFeatureConfigurationChange.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1800F11EC (wil_details_FeatureDescriptors_SkipPadding.c)
 */

__int64 wil_details_InvalidateFeatureStateCaches()
{
  __int64 result; // rax
  char v1; // r8

  result = wil_details_FeatureDescriptors_SkipPadding(&Feature_BlockCloningInCopy__private_descriptor);
  v1 = 0;
  while ( result )
  {
    if ( *(_BYTE *)(result + 29) == v1 && *(_BYTE *)(result + 30) == v1 && *(_BYTE *)(result + 28) == v1 )
      _InterlockedAnd(*(volatile signed __int32 **)result, 0xFFFFFFC5);
    result = wil_details_FeatureDescriptors_SkipPadding(result + 56);
  }
  return result;
}
