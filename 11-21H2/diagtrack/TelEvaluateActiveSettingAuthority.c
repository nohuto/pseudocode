/*
 * XREFs of TelEvaluateActiveSettingAuthority @ 0x18015E15C
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18015DDC0 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801F1890 (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 *     TelGetWerTelemetryMode @ 0x180287450 (TelGetWerTelemetryMode.c)
 *     TelSetLocalTelemetrySetting @ 0x1802876A8 (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1800F127C (TelIsRestrictivePolicySet.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x180286E54 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelpDetermineIfAllowedToDisableTelemetry @ 0x1802878EC (TelpDetermineIfAllowedToDisableTelemetry.c)
 *     TelpReadLocalSetting @ 0x180287A98 (TelpReadLocalSetting.c)
 */

__int64 __fastcall TelEvaluateActiveSettingAuthority(int *a1, int *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v12; // [rsp+50h] [rbp+30h] BYREF
  int v13; // [rsp+60h] [rbp+40h] BYREF
  int v14; // [rsp+68h] [rbp+48h] BYREF

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 1413LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v13 = 2;
  v12 = 1;
  v4 = TelpEvaluateWithoutLicenseCheck(&v12, &v13);
  v6 = v13;
  if ( a2 )
    *a2 = v13;
  if ( v4 < 0 )
  {
    *a1 = 0;
    goto LABEL_21;
  }
  v7 = v12;
  if ( v12 == 2 )
    v7 = 1;
  v12 = v7;
  *a1 = v7;
  if ( v6 > 1 || (unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInSettingsUx") )
    goto LABEL_17;
  v14 = 3;
  v13 = 1;
  v4 = TelpReadLocalSetting(&v13, &v14);
  if ( v4 < 0 )
  {
LABEL_21:
    v5 = 1461LL;
    goto LABEL_22;
  }
  if ( v13 )
  {
    v8 = v14;
    v9 = v12;
    if ( v14 == 2 )
      v8 = 1;
    if ( v8 < v12 )
      v9 = v8;
    *a1 = v9;
  }
LABEL_17:
  if ( !*a1 && !(unsigned __int8)TelpDetermineIfAllowedToDisableTelemetry() )
    *a1 = 1;
  return (unsigned int)v4;
}
