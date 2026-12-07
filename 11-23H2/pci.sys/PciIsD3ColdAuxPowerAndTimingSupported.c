/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported
 * Callers:
 *     PciAddDevice
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower
 *     PciEvaluateDsmMethodForRequestPerstDelay
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciSendIoctl
 */

bool __fastcall PciIsD3ColdAuxPowerAndTimingSupported(PDEVICE_OBJECT DeviceObject)
{
  bool result; // al
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  int InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  GUID v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 v6; // [rsp+4Ch] [rbp-1Ch]

  v6 = 0LL;
  v5 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  InputBuffer = 1214866753;
  result = 0;
  if ( (int)PciSendIoctl(DeviceObject, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
  {
    v3[0] = 0;
    if ( (int)PciIsDsmFunctionSupported(DeviceObject, 0xAu, 4, v3) >= 0
      && v3[0]
      && (int)PciIsDsmFunctionSupported(DeviceObject, 0xBu, 4, v3) >= 0
      && v3[0] )
    {
      return 1;
    }
  }
  return result;
}
