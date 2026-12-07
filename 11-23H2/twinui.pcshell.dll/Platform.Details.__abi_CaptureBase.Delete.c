/*
 * XREFs of ?Delete@__abi_CaptureBase@Details@Platform@@QEAAXPEAU123@PEAX@Z
 * Callers:
 *     ??1__abi_CapturePtr@Details@Platform@@QEAA@XZ
 *     ??3__abi_CaptureBase@Details@Platform@@SAXPEAX0@Z
 *     ??_G__abi_CapturePtr@Details@Platform@@QEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Platform::Details::__abi_CaptureBase::Delete(
        Platform::Details::__abi_CaptureBase *this,
        struct Platform::Details::__abi_CaptureBase *a2,
        struct Platform::Details::__abi_CaptureBase *a3)
{
  (**(void (__fastcall ***)(struct Platform::Details::__abi_CaptureBase *, _QWORD))a2)(a2, 0LL);
  if ( a2 != a3 )
  {
    Platform::Details::Heap::Free((__int64)a2);
  }
}
