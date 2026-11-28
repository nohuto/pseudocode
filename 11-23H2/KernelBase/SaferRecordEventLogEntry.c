/*
 * XREFs of SaferRecordEventLogEntry @ 0x180180B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferRecordEventLogEntry(SAFER_LEVEL_HANDLE hLevel, LPCWSTR szTargetPath, LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
