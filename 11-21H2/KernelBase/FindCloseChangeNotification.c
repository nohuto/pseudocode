/*
 * XREFs of FindCloseChangeNotification @ 0x180086D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindCloseChangeNotification(HANDLE hChangeHandle)
{
  return CloseHandle(hChangeHandle);
}
