/*
 * XREFs of CreateTransactionManager @ 0x180194810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateTransactionManager(
        LPSECURITY_ATTRIBUTES lpTransactionAttributes,
        LPWSTR LogFileName,
        ULONG CreateOptions,
        ULONG CommitStrength)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HANDLE)-1LL;
}
