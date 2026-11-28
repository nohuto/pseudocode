/*
 * XREFs of SaferComputeTokenFromLevel @ 0x180180AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferComputeTokenFromLevel(
        SAFER_LEVEL_HANDLE LevelHandle,
        HANDLE InAccessToken,
        PHANDLE OutAccessToken,
        DWORD dwFlags,
        LPVOID lpReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
