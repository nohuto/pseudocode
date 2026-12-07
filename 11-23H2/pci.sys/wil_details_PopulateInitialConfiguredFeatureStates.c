/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureDescriptors_SkipPadding
 */

_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-38h]
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = result;
    if ( !result )
    {
      break;
    }
    ChangeStamp = 0LL;
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    if ( !*((_BYTE *)result + 29) && !*((_BYTE *)result + 30) )
    {
      v3 = RtlQueryFeatureConfiguration(
             *((_DWORD *)result + 6),
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u),
             &ChangeStamp,
             &FeatureConfiguration);
      if ( v3 == STATUS_NO_DATA_DETECTED )
      {
        v4 = 518LL;
        do
        {
          *(_QWORD *)*v2 = v4;
          result = wil_details_FeatureDescriptors_SkipPadding(v2 + 7);
          v2 = result;
        }
        while ( result );
        return result;
      }
      if ( v3 != STATUS_NOT_FOUND )
      {
        if ( !v3 )
        {
          v5 = (8 * (FeatureConfiguration.Flags & 0xB0 | (4 * (FeatureConfiguration.Flags & 0x40)))) | 0x206LL;
          goto LABEL_12;
        }
        if ( v3 == STATUS_BUFFER_ALL_ZEROS )
        {
          v5 = (8 * (FeatureConfiguration.Flags & 0x80)) | 0x206LL;
          goto LABEL_12;
        }
      }
    }
    v5 = 518LL;
LABEL_12:
    *(_QWORD *)*v2 = v5;
  }
  return result;
}
