/*
 * XREFs of CreateTransaction @ 0x1801947E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateTransaction(
        LPSECURITY_ATTRIBUTES lpTransactionAttributes,
        LPGUID UOW,
        DWORD CreateOptions,
        DWORD IsolationLevel,
        DWORD IsolationFlags,
        DWORD Timeout,
        LPWSTR Description)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}
