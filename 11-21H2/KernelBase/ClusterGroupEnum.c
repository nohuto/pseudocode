/*
 * XREFs of ClusterGroupEnum @ 0x180156A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterGroupEnum(
        HGROUPENUM hGroupEnum,
        DWORD dwIndex,
        LPDWORD lpdwType,
        LPWSTR lpszResourceName,
        LPDWORD lpcchName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
