/*
 * XREFs of TelEvaluateActiveSettingAuthority
 * Callers:
 *     TelGetAllAllowedTelemetryTypes
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelGetWerTelemetryMode
 *     TelSetLocalTelemetrySetting
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelIsRestrictivePolicySet
 *     TelpEvaluateWithoutLicenseCheck
 *     TelpReadLocalSetting
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(int *a1, int *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v8; // ecx
  signed __int32 v9; // ecx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int Data; // [rsp+70h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+78h] [rbp+48h] BYREF

  if ( !a1 )
  {
    v5 = -2147024809;
    v6 = 1392LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(retaddr, v6, a3, (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Data = 2;
  v13 = 1;
  v5 = TelpEvaluateWithoutLicenseCheck(&v13, &Data, a3);
  v7 = Data;
  if ( a2 )
  {
    *a2 = Data;
  }
  if ( v5 < 0 )
  {
    *a1 = 0;
    goto LABEL_21;
  }
  v8 = v13;
  if ( v13 == 2 )
  {
    v8 = 1;
  }
  v13 = v8;
  *a1 = v8;
  if ( v7 > 1 || (unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInSettingsUx") )
  {
    goto LABEL_17;
  }
  ResultDataSize = 3;
  Data = 1;
  v5 = TelpReadLocalSetting(&Data, &ResultDataSize);
  if ( v5 < 0 )
  {
LABEL_21:
    v6 = 1440LL;
    goto LABEL_22;
  }
  if ( Data )
  {
    v9 = ResultDataSize;
    v10 = v13;
    if ( ResultDataSize == 2 )
    {
      v9 = 1;
    }
    if ( v9 < v13 )
    {
      v10 = v9;
    }
    *a1 = v10;
  }
LABEL_17:
  if ( !*a1 )
  {
    Data = 0;
    ResultDataSize = 4;
    NtQueryLicenseValue(&stru_180009030, 0LL, &Data, 4u, &ResultDataSize);
    if ( Data != 1 )
    {
      *a1 = 1;
    }
  }
  return (unsigned int)v5;
}
