/*
 * XREFs of wil_InitializeFeatureStaging @ 0x1C02A5078
 * Callers:
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     wil_details_BuildFeatureStateCacheFromQueryResults @ 0x1C0246A3C (wil_details_BuildFeatureStateCacheFromQueryResults.c)
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x1C0246AB0 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  _UNKNOWN **v0; // rdi
  unsigned __int32 v1; // esi
  _UNKNOWN **v2; // rbx
  volatile signed __int32 **v3; // rcx
  unsigned int **v4; // rbx
  NTSTATUS v6; // eax
  _QWORD *v7; // rcx
  unsigned __int32 v8; // eax
  _QWORD *v9; // rcx
  volatile signed __int32 *v10; // rax
  unsigned int v11; // r9d
  volatile signed __int32 v12; // edx
  int v13; // eax
  unsigned int *v14; // rax
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  ULONGLONG ChangeStamp; // [rsp+30h] [rbp-38h] BYREF
  ULONGLONG ObservedChangeStamp; // [rsp+38h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+40h] [rbp-28h] BYREF

  v0 = &wil_details_featureDescriptors_a;
  ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  v1 = 0;
  v2 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( !*v2 )
    {
      if ( ++v2 >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
        goto LABEL_2;
    }
LABEL_24:
    if ( v2 )
    {
      ChangeStamp = 0LL;
      *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
      FeatureConfiguration.VariantPayload = 0;
      v15 = 0LL;
      if ( *((_BYTE *)v2 + 21) || *((_BYTE *)v2 + 22) )
      {
        v6 = -1073741275;
      }
      else
      {
        v6 = RtlQueryFeatureConfiguration(
               *((_DWORD *)v2 + 4),
               (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)v2 + 20) - 2) > 1u),
               &ChangeStamp,
               &FeatureConfiguration);
        if ( v6 == -2147483614 )
        {
          v7 = *v2;
LABEL_15:
          *v7 = 131LL;
          for ( v2 += 6; v2 < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++v2 )
          {
            v7 = *v2;
            if ( *v2 )
            {
              if ( v2 )
                goto LABEL_15;
              goto LABEL_2;
            }
          }
          goto LABEL_2;
        }
      }
      v8 = wil_details_BuildFeatureStateCacheFromQueryResults(v6, (__int64)&FeatureConfiguration, &v15);
      v9 = *v2;
      if ( v8 )
        v1 = v8;
      v2 += 6;
      *v9 = v15;
      while ( v2 < (_UNKNOWN **)&wil_details_featureDescriptors_z )
      {
        if ( *v2 )
          goto LABEL_24;
        ++v2;
      }
    }
  }
LABEL_2:
  v3 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( 1 )
    {
      v10 = *v3;
      if ( *v3 )
        break;
      if ( ++v3 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_3;
    }
    if ( v3 )
    {
      v11 = 0;
LABEL_37:
      v12 = *v10;
      if ( (*v10 & 0x80u) != 0 )
      {
        v13 = 0;
        if ( (v12 & 0x60) != 0 )
          LOBYTE(v13) = (v12 & 0x60) == 64;
        else
          LOBYTE(v13) = *((_BYTE *)v3 + 23) != 0;
        v11 = v11 & 0xFFFFFFEF | (16 * v13) ^ v12 & 0x10;
        _InterlockedXor(*v3, v11);
      }
      for ( v3 += 6; v3 < (volatile signed __int32 **)&wil_details_featureDescriptors_z; ++v3 )
      {
        v10 = *v3;
        if ( *v3 )
        {
          if ( v3 )
            goto LABEL_37;
          break;
        }
      }
    }
  }
LABEL_3:
  v4 = (unsigned int **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( 1 )
    {
      v14 = *v4;
      if ( *v4 )
        break;
      if ( ++v4 >= (unsigned int **)&wil_details_featureDescriptors_z )
        goto LABEL_4;
    }
LABEL_57:
    if ( v4 )
    {
      wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(v14, (__int64)v4);
      for ( v4 += 6; v4 < (unsigned int **)&wil_details_featureDescriptors_z; ++v4 )
      {
        v14 = *v4;
        if ( *v4 )
          goto LABEL_57;
      }
    }
  }
LABEL_4:
  if ( !v1 )
  {
    while ( 1 )
    {
      if ( v0 >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
        return 0;
      if ( *v0 )
        break;
      ++v0;
    }
LABEL_71:
    if ( !v0 )
      return 0;
    if ( *((_BYTE *)v0 + 21) || *((_BYTE *)v0 + 22) || *((_BYTE *)v0 + 20) )
    {
      for ( v0 += 6; v0 < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++v0 )
      {
        if ( *v0 )
          goto LABEL_71;
      }
      return 0;
    }
    v1 = RtlRegisterFeatureConfigurationChangeNotification(
           (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_OnFeatureConfigurationChange,
           0LL,
           &ObservedChangeStamp,
           &wil_details_featureChangeNotification);
    if ( v1 )
      wil_details_featureChangeNotification = 0LL;
  }
  return v1;
}
