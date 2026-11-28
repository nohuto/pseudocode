/*
 * XREFs of ClusterRegCloseKey @ 0x180184010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegCloseKey(HKEY hKey)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
