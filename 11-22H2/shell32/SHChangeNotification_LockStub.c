/*
 * XREFs of SHChangeNotification_LockStub @ 0x18006B650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall SHChangeNotification_LockStub(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  return SHChangeNotification_Lock(hChange, dwProcId, pppidl, plEvent);
}
