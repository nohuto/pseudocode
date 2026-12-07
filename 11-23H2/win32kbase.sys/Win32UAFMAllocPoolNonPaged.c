/*
 * XREFs of Win32UAFMAllocPoolNonPaged
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 */

char *__fastcall Win32UAFMAllocPoolNonPaged(__int64 a1, unsigned int a2, _DWORD *a3)
{
  return NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(68LL, a1, a2, a3);
}
