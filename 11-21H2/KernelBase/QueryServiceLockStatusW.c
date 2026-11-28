/*
 * XREFs of QueryServiceLockStatusW @ 0x1801534A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceLockStatusW(
        SC_HANDLE hSCManager,
        LPQUERY_SERVICE_LOCK_STATUSW lpLockStatus,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
