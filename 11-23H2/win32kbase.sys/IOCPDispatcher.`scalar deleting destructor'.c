/*
 * XREFs of ??_GIOCPDispatcher@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     IOCPDispatcher_Destroy
 *     KSTIOCPDispatcher_Destroy
 * Callees:
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

HANDLE *__fastcall IOCPDispatcher::`scalar deleting destructor'(HANDLE *this)
{
  *this = &IOCPDispatcher::`vftable';
  IOCPDispatcher::Close(this, 0);
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  return this;
}
