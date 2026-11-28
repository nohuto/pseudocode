/*
 * XREFs of CreateWindowStationW @ 0x1801A1BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWINSTA __stdcall CreateWindowStationW(
        LPCWSTR lpwinsta,
        DWORD dwFlags,
        ACCESS_MASK dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpsa)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
