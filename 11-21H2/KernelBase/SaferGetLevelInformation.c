/*
 * XREFs of SaferGetLevelInformation @ 0x1801538B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferGetLevelInformation(
        SAFER_LEVEL_HANDLE LevelHandle,
        SAFER_OBJECT_INFO_CLASS dwInfoType,
        LPVOID lpQueryBuffer,
        DWORD dwInBufferSize,
        LPDWORD lpdwOutBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
