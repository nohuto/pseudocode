/*
 * XREFs of IsSpatialComboEndpointDeterminationDisabled
 * Callers:
 *     ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 * Callees:
 *     IsGetDefaultSpatialRenderingModePresent
 */

bool IsSpatialComboEndpointDeterminationDisabled()
{
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  if ( dword_1801CEA84 == -1 )
  {
    dword_1801CEA84 = 1;
    if ( !IsGetDefaultSpatialRenderingModePresent() || (unsigned int)IsSpatialSpeakerProtectionCheckRequired() )
    {
      pcbData = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
        L"DisableSpatialOnComboEndpoints",
        0x18u,
        0LL,
        &dword_1801CEA84,
        &pcbData);
    }
  }
  return dword_1801CEA84 != 0;
}
