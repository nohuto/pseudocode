/*
 * XREFs of SaferIdentifyLevel @ 0x180180B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferIdentifyLevel(
        DWORD dwNumProperties,
        PSAFER_CODE_PROPERTIES pCodeProperties,
        SAFER_LEVEL_HANDLE *pLevelHandle,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
