/*
 * XREFs of SCardReadCacheW @ 0x1800ABCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardReadCacheW(
        SCARDCONTEXT hContext,
        UUID *CardIdentifier,
        DWORD FreshnessCounter,
        LPWSTR LookupName,
        PBYTE Data,
        DWORD *DataLen)
{
  return 127;
}
