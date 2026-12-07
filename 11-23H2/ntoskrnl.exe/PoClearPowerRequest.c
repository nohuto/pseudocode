/*
 * XREFs of PoClearPowerRequest
 * Callers:
 *     PopApplyLegacyPowerRequestFlags
 * Callees:
 *     PopPowerRequestReferenceRelease
 */

NTSTATUS __stdcall PoClearPowerRequest(PVOID PowerRequest, POWER_REQUEST_TYPE Type)
{
  unsigned int v2; // eax
  __int32 v3; // edx
  __int32 v5; // edx

  v2 = 0;
  if ( Type == PowerRequestDisplayRequired )
  {
    return PopPowerRequestReferenceRelease(PowerRequest, v2);
  }
  v3 = Type - 1;
  if ( !v3 )
  {
    v2 = 1;
    return PopPowerRequestReferenceRelease(PowerRequest, v2);
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    v2 = 2;
    return PopPowerRequestReferenceRelease(PowerRequest, v2);
  }
  if ( v5 == 1 )
  {
    v2 = 3;
    return PopPowerRequestReferenceRelease(PowerRequest, v2);
  }
  return STATUS_NOT_SUPPORTED;
}
