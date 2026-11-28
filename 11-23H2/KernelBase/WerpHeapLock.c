/*
 * XREFs of WerpHeapLock @ 0x18003BC50
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 */

bool __fastcall WerpHeapLock(__int64 a1)
{
  if ( a1 )
    return WaitForSingleObjectEx(*(HANDLE *)(a1 + 48), 0xFA0u, 0) == 0;
  SetLastError_0(0x57u);
  return 0;
}
