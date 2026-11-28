/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1802596F4
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x180256840 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 * Callees:
 *     RegOpenKeyExW_0 @ 0x18000DA17 (RegOpenKeyExW_0.c)
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x180253124 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(PHKEY phkResult, HKEY a2, const WCHAR *a3)
{
  LSTATUS result; // eax

  Common::AutoHandleCloseHKEY<HKEY__ *>(*phkResult);
  *phkResult = 0LL;
  result = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, a3, 0, 0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
