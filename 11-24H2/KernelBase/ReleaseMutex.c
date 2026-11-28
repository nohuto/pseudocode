/*
 * XREFs of ReleaseMutex @ 0x18008BC30
 * Callers:
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180089F78 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     WerpHeapUnLock @ 0x18008BBFC (WerpHeapUnLock.c)
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
