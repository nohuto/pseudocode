/*
 * XREFs of CloseHandle_0
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ
 *     _TestExclusiveModeMutex
 *     IsDirectXAppRunningFullScreen
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
