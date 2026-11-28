/*
 * XREFs of ClusterResourceTypeEnum @ 0x180184430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterResourceTypeEnum(
        HRESTYPEENUM hResTypeEnum,
        DWORD dwIndex,
        LPDWORD lpdwType,
        LPWSTR lpszName,
        LPDWORD lpcchName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
