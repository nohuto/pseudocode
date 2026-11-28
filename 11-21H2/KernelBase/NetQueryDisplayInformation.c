/*
 * XREFs of NetQueryDisplayInformation @ 0x1800A4B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall NetQueryDisplayInformation(
        LPCWSTR ServerName,
        DWORD Level,
        DWORD Index,
        DWORD EntriesRequested,
        DWORD PreferredMaximumLength,
        LPDWORD ReturnedEntryCount,
        PVOID *SortedBuffer)
{
  return 127;
}
