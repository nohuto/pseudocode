/*
 * XREFs of Win32UAFMAllocPool
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 */

char *__fastcall Win32UAFMAllocPool(__int64 a1, unsigned int a2, _DWORD *a3)
{
  return NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(260LL, a1, a2, a3);
}
