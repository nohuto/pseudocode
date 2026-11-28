/*
 * XREFs of ReleaseMutex @ 0x18003BEC0
 * Callers:
 *     WerpHeapUnLock @ 0x18003BE90 (WerpHeapUnLock.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18003E9C4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  int v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
