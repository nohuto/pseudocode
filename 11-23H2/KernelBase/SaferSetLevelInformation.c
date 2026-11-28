/*
 * XREFs of SaferSetLevelInformation @ 0x180180BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferSetLevelInformation(
        SAFER_LEVEL_HANDLE LevelHandle,
        SAFER_OBJECT_INFO_CLASS dwInfoType,
        LPVOID lpQueryBuffer,
        DWORD dwInBufferSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
