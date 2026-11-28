/*
 * XREFs of ReleaseMutex @ 0x1800523D0
 * Callers:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002CB04 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800849CC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
