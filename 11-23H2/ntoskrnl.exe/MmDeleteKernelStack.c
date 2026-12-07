/*
 * XREFs of MmDeleteKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeFreeCalloutStack
 * Callees:
 *     MmDeleteKernelStackEx
 */

void __fastcall MmDeleteKernelStack(ULONG_PTR a1, int a2)
{
  MmDeleteKernelStackEx(a1, a2, 0LL);
}
