/*
 * XREFs of ?OnPTPDeviceArrived@PTPTelemetry@@SAXQEAUDEVICEINFO@@@Z
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 */

void __fastcall PTPTelemetry::OnPTPDeviceArrived(struct DEVICEINFO *const a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( PTPTelemetry::ShouldPtpSettingFire((__int64)a1) )
  {
    PTPTelemetry::PTPConfigUpdateEx(a1);
    if ( *(_BYTE *)(SGDGetUserSessionState(v2) + 11810) )
    {
      *(_BYTE *)(SGDGetUserSessionState(v3) + 11808) = 1;
    }
  }
}
