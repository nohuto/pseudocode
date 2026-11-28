/*
 * XREFs of NetUseEnum @ 0x1800A7C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetUseEnum(
        LPWSTR UncServerName,
        DWORD LevelFlags,
        LPBYTE *BufPtr,
        DWORD PreferedMaximumSize,
        LPDWORD EntriesRead,
        LPDWORD TotalEntries,
        LPDWORD ResumeHandle)
{
  return 127;
}
