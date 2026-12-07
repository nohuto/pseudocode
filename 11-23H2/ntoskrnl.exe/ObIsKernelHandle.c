/*
 * XREFs of ObIsKernelHandle
 * Callers:
 *     MmPrefetchVirtualMemory
 * Callees:
 *     ObpIsKernelHandle
 */

BOOLEAN __stdcall ObIsKernelHandle(HANDLE Handle)
{
  return ObpIsKernelHandle((__int64)Handle, 0);
}
