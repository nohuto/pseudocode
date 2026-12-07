/*
 * XREFs of ??_GCInputManager@@IEAAPEAXI@Z
 * Callers:
 *     ?CreateSessionGlobal@CInputManager@@SAJXZ
 *     ?DestroySessionGlobal@CInputManager@@SAXXZ
 * Callees:
 *     ??1CInputManager@@IEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void **__fastcall CInputManager::`scalar deleting destructor'(void **this)
{
  CInputManager::~CInputManager(this);
  if ( this )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
  }
  return this;
}
