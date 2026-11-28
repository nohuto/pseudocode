/*
 * XREFs of IsEnclaveTypeSupported @ 0x180086B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsEnclaveTypeSupported(DWORD flEnclaveType)
{
  DWORD v1; // ecx
  DWORD v2; // ecx
  ULONG v3; // ecx

  v1 = flEnclaveType - 1;
  if ( !v1 )
  {
    v3 = 1;
    return RtlIsEnclaveFeaturePresent(v3);
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    v3 = 2;
    return RtlIsEnclaveFeaturePresent(v3);
  }
  if ( v2 == 14 )
  {
    v3 = 8;
    return RtlIsEnclaveFeaturePresent(v3);
  }
  return 0;
}
