/*
 * XREFs of WerpHeapUnLock @ 0x18003BE90
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ReleaseMutex @ 0x18003BEC0 (ReleaseMutex.c)
 */

bool __fastcall WerpHeapUnLock(__int64 a1)
{
  if ( a1 )
    return ReleaseMutex(*(HANDLE *)(a1 + 48));
  SetLastError_0(0x57u);
  return 0;
}
