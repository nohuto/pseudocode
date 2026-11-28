/*
 * XREFs of CloseHandle_0 @ 0x1800A9539
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F3308 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F3380 (IsDirectXAppRunningFullScreen.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F4014 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
