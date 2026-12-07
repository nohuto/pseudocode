/*
 * XREFs of ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     _lambda_1df835b24497147b2d93aade403b0d0c_::operator()
 *     _lambda_aa5001744ce94bbd4d4a1356ce3da641_::operator()
 * Callees:
 *     ?EnableAllSpatialCapabilities@AtmosCheck@@AEAAXXZ
 *     ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 *     ?IsLogLicenseResult@AtmosCheck@@AEAA_NPEAUSpatialLicenseResult@@@Z
 *     ?TraceResult@AtmosCheck@@AEAAXJ_N@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall AtmosCheck::IsLicenseEvaluationRequired(AtmosCheck *this)
{
  __int64 v3; // r8
  char IsLogLicenseResult; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  if ( AtmosCheck::IsDolbyLicenseCheckEnabledOnCurrentPlatform(this) )
  {
    if ( !IsGetDefaultSpatialRenderingModePresent() || !(unsigned int)IsDolbyLicenseCheckSkippedOnCurrentPlatform() )
    {
      return 1;
    }
    *((_DWORD *)this + 47) = 2;
    v6 = 0LL;
    v7 = 0;
    v5 = 0LL;
    IsLogLicenseResult = AtmosCheck::IsLogLicenseResult(this, (struct SpatialLicenseResult *)&v5);
    AtmosCheck::EnableAllSpatialCapabilities(this);
    LOBYTE(v3) = IsLogLicenseResult;
  }
  else
  {
    *((_DWORD *)this + 47) = 1;
    v3 = 0LL;
  }
  AtmosCheck::TraceResult(this, 0, v3);
  return 0;
}
