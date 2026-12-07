/*
 * XREFs of ?OnUserLogin@PTPTelemetry@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 */

void __fastcall PTPTelemetry::OnUserLogin(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_BYTE *)(SGDGetUserSessionState(a1) + 11809) = 1;
  if ( PTPTelemetry::ShouldPtpSettingFire(v1) )
  {
    PTPTelemetry::PTPConfigUpdateEx(0LL);
    if ( *(_BYTE *)(SGDGetUserSessionState(v2) + 11810) )
    {
      *(_BYTE *)(SGDGetUserSessionState(v3) + 11808) = 1;
    }
  }
}
