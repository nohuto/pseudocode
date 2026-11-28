/*
 * XREFs of WerpHeapLock @ 0x18008BBC0
 * Callers:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B6EC (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 */

bool __fastcall WerpHeapLock(__int64 a1)
{
  if ( a1 )
    return WaitForSingleObjectEx(*(HANDLE *)(a1 + 48), 0xFA0u, 0) == 0;
  SetLastError_0(0x57u);
  return 0;
}
