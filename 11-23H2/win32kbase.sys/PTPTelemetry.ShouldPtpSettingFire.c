/*
 * XREFs of ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 * Callers:
 *     ?OnPTPDeviceArrived@PTPTelemetry@@SAXQEAUDEVICEINFO@@@Z
 *     ?OnUserLogin@PTPTelemetry@@SAXXZ
 * Callees:
 *     <none>
 */

char __fastcall PTPTelemetry::ShouldPtpSettingFire(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( !*(_BYTE *)(SGDGetUserSessionState(a1) + 11808) )
  {
    return *(_BYTE *)(SGDGetUserSessionState(v1) + 11809) != 0;
  }
  return v2;
}
