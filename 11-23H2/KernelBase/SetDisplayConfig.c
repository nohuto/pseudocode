/*
 * XREFs of SetDisplayConfig @ 0x1801A4A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall SetDisplayConfig(
        UINT32 numPathArrayElements,
        DISPLAYCONFIG_PATH_INFO *pathArray,
        UINT32 numModeInfoArrayElements,
        DISPLAYCONFIG_MODE_INFO *modeInfoArray,
        UINT32 flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
