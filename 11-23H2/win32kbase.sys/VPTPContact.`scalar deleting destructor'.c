/*
 * XREFs of ??_GVPTPContact@@QEAAPEAXI@Z
 * Callers:
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??1VPTPContact@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

VPTPContact ***__fastcall VPTPContact::`scalar deleting destructor'(VPTPContact ***this)
{
  VPTPContact::~VPTPContact(this);
  if ( this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
