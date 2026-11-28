/*
 * XREFs of CreateDCW @ 0x1801633C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDC __stdcall CreateDCW(LPCWSTR pwszDriver, LPCWSTR pwszDevice, LPCWSTR pszPort, const DEVMODEW *pdm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
