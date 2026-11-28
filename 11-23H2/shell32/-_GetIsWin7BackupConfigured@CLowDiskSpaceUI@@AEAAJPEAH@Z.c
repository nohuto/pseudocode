/*
 * XREFs of ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802D2AB4
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802CDD94 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

LSTATUS __fastcall CLowDiskSpaceUI::_GetIsWin7BackupConfigured(CLowDiskSpaceUI *this, int *a2)
{
  LSTATUS result; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = 0;
  result = SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WindowsBackup\\Status",
             L"LastResultHr",
             &v4);
  if ( result >= 0 )
    *a2 = 1;
  return result;
}
