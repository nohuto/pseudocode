/*
 * XREFs of Win32UAFMAllocPoolZInit
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 *     memset
 */

char *__fastcall Win32UAFMAllocPoolZInit(size_t Size, unsigned int a2, _DWORD *a3)
{
  char *Pool; // rax
  char *v5; // rbx

  Pool = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(260LL, Size, a2, a3);
  v5 = Pool;
  if ( Pool )
  {
    memset(Pool, 0, Size);
  }
  return v5;
}
