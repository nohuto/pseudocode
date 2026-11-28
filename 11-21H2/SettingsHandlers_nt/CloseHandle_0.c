/*
 * XREFs of CloseHandle_0 @ 0x18001031F
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1801DA5B0 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
