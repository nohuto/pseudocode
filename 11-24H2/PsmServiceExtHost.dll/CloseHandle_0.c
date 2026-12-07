/*
 * XREFs of CloseHandle_0
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
