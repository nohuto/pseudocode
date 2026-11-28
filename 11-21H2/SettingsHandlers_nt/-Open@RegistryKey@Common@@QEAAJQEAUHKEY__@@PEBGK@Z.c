/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18022FAB4
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18022BE20 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 * Callees:
 *     RegOpenKeyExW_0 @ 0x18001035B (RegOpenKeyExW_0.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(PHKEY phkResult, HKEY a2, const WCHAR *a3)
{
  HKEY v5; // rcx
  LSTATUS result; // eax

  v5 = *phkResult;
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  *phkResult = 0LL;
  result = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, a3, 0, 0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
