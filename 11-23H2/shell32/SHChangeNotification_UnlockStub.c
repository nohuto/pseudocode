/*
 * XREFs of SHChangeNotification_UnlockStub @ 0x18006C050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHChangeNotification_UnlockStub(HANDLE hLock)
{
  return SHChangeNotification_Unlock(hLock);
}
