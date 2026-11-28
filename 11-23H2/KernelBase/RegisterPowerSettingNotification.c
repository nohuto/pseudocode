/*
 * XREFs of RegisterPowerSettingNotification @ 0x1801A4760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPOWERNOTIFY __stdcall RegisterPowerSettingNotification(HANDLE hRecipient, LPCGUID PowerSettingGuid, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
