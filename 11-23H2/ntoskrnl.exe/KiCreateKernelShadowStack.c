/*
 * XREFs of KiCreateKernelShadowStack
 * Callers:
 *     KeInitThread
 *     KiAllocateProcessorStacks
 * Callees:
 *     MmCreateKernelShadowStack
 */

__int64 __fastcall KiCreateKernelShadowStack(
        unsigned __int64 a1,
        int a2,
        char a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6)
{
  return MmCreateKernelShadowStack((struct _KTHREAD *)a1, a2, a3, a4, a5, a6);
}
