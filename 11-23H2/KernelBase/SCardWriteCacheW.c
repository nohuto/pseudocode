/*
 * XREFs of SCardWriteCacheW @ 0x1800A4CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SCardWriteCacheW(
        SCARDCONTEXT hContext,
        UUID *CardIdentifier,
        DWORD FreshnessCounter,
        LPWSTR LookupName,
        PBYTE Data,
        DWORD DataLen)
{
  return 127;
}
