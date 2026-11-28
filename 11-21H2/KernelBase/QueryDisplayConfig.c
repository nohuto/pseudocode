/*
 * XREFs of QueryDisplayConfig @ 0x180176C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall QueryDisplayConfig(
        UINT32 flags,
        UINT32 *numPathArrayElements,
        DISPLAYCONFIG_PATH_INFO *pathArray,
        UINT32 *numModeInfoArrayElements,
        DISPLAYCONFIG_MODE_INFO *modeInfoArray,
        DISPLAYCONFIG_TOPOLOGY_ID *currentTopologyId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
