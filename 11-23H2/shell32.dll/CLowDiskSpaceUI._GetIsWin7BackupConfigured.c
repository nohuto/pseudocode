/*
 * XREFs of ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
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
  {
    *a2 = 1;
  }
  return result;
}
