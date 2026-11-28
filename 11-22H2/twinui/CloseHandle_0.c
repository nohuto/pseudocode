/*
 * XREFs of CloseHandle_0 @ 0x18009B03D
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F5E38 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F5EB0 (IsDirectXAppRunningFullScreen.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F6B44 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
