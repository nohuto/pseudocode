/*
 * XREFs of ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ?CreateGeneralTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1CLeakTrackingAllocator@NSInstrumentation@@QEAA@XZ
 *     ?PersistState@CLeakTrackingAllocator@NSInstrumentation@@AEAAXXZ
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::Destroy(
        struct NSInstrumentation::CLeakTrackingAllocator *this)
{
  NSInstrumentation::CLeakTrackingAllocator::PersistState(this);
  NSInstrumentation::CLeakTrackingAllocator::~CLeakTrackingAllocator(this);
  if ( *((_BYTE *)this + 144) )
  {
    ExFreePoolWithTag(this, 0);
  }
}
