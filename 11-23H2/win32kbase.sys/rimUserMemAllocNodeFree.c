/*
 * XREFs of rimUserMemAllocNodeFree
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall rimUserMemAllocNodeFree(_RTL_AVL_TABLE *Table, char *Buffer)
{
  if ( Buffer )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, Buffer);
  }
}
