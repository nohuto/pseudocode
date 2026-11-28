/*
 * XREFs of wil_details_UpdateFeatureConfiguredStates @ 0x1C007D85C
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange @ 0x1C0049350 (wil_details_ReevaluateOnFeatureConfigurationChange.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C000C3B0 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

_QWORD *wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  RTL_FEATURE_ID v1; // ecx
  NTSTATUS v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  _QWORD *result; // rax
  volatile signed __int32 **v6; // rbx
  ULONGLONG ChangeStamp; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+28h] [rbp-20h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v6 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v6 = (volatile signed __int32 **)result;
    if ( !result )
      break;
    if ( !*((_BYTE *)result + 29) && !*((_BYTE *)result + 30) && !*((_BYTE *)result + 28) )
    {
      v1 = *((_DWORD *)result + 6);
      ChangeStamp = 0LL;
      *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
      FeatureConfiguration.VariantPayload = 0;
      v2 = RtlQueryFeatureConfiguration(v1, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
      if ( v2 == -2147483614 || v2 == -1073741275 )
        goto LABEL_12;
      if ( v2 )
      {
        if ( v2 == 279 )
        {
          v3 = FeatureConfiguration.Flags & 0x80;
          goto LABEL_11;
        }
LABEL_12:
        v4 = 518;
      }
      else
      {
        v3 = FeatureConfiguration.Flags & 0xB0 | (4 * (FeatureConfiguration.Flags & 0x40));
LABEL_11:
        v4 = (8 * v3) | 0x206;
      }
      _InterlockedXor(*v6, ((unsigned __int16)**v6 ^ (unsigned __int16)v4) & 0xF80);
      continue;
    }
  }
  return result;
}
