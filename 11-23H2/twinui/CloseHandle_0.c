/*
 * XREFs of CloseHandle_0 @ 0x18009AEED
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F5A58 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F5AD0 (IsDirectXAppRunningFullScreen.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F6764 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
