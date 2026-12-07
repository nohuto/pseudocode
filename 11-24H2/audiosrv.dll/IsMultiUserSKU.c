/*
 * XREFs of ?IsMultiUserSKU@@YA_NXZ
 * Callers:
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?RegisterForUserWatcherNotifications@AtmosCheck@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool IsMultiUserSKU(void)
{
  char v0; // bl
  int v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Policy\\Spatial",
          L"SpatialAudioLicenseCheckRequiresUserContext",
          0x18u,
          0LL,
          &v2,
          &v3) )
  {
    return v2 != 0;
  }
  return v0;
}
