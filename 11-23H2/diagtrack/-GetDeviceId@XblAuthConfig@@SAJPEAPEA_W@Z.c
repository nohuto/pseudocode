/*
 * XREFs of ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18014CEBC
 * Callers:
 *     ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800DC1EC (-GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180103F50 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x18010423C (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x18014CF1C (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

LSTATUS __fastcall XblAuthConfig::GetDeviceId(wchar_t **a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  LSTATUS result; // eax
  wchar_t pvData[32]; // [rsp+20h] [rbp-58h] BYREF

  result = XblAuthConfig::ReadMachineSettingString(L"DeviceId", pvData, a3, a4);
  if ( !result )
    return XblAuthConfig::ProcessHeapStringDup(a1, pvData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
