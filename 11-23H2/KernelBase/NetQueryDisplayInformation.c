/*
 * XREFs of NetQueryDisplayInformation @ 0x18009DA60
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
