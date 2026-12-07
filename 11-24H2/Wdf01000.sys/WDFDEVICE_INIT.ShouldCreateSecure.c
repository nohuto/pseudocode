/*
 * XREFs of ?ShouldCreateSecure@WDFDEVICE_INIT@@QEAAEXZ
 * Callers:
 *     ?CreateDevice@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callees:
 *     WPP_IFR_SF_q
 */

unsigned __int8 __fastcall WDFDEVICE_INIT::ShouldCreateSecure(WDFDEVICE_INIT *this)
{
  if ( this->Security.DeviceClassSet || this->Security.Sddl )
  {
    return 1;
  }
  if ( this->DeviceName || (this->Characteristics & 0x80u) != 0 )
  {
    if ( this->InitType != FxDeviceInitTypePdo )
    {
      return 1;
    }
    WPP_IFR_SF_q(this->DriverGlobals, 3u, 0x12u, 0xDu, (_GUID *)WPP_FxDeviceInit_cpp_Traceguids, this->Driver);
  }
  return 0;
}
