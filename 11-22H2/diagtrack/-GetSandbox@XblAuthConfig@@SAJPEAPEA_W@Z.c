/*
 * XREFs of ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18010405C
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180103BE0 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180103ECC (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z @ 0x18014D5CC (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEA_WPEB_W@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

int __fastcall XblAuthConfig::GetSandbox(wchar_t **a1)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // r9
  LSTATUS MachineSettingString; // eax
  const wchar_t *v6; // rdx
  _BYTE pvData[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( (unsigned int)XblaIsConsole() )
    return XblaGetXblSandbox(a1);
  MachineSettingString = XblAuthConfig::ReadMachineSettingString(L"Sandbox", pvData, v2, v3);
  v6 = (const wchar_t *)pvData;
  if ( MachineSettingString )
    v6 = L"RETAIL";
  return XblAuthConfig::ProcessHeapStringDup(a1, v6);
}
