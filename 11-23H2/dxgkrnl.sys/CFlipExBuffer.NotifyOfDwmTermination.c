/*
 * XREFs of ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?ReleasePendingPresentLimits@CFlipExBuffer@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

void __fastcall CFlipExBuffer::NotifyOfDwmTermination(CFlipExBuffer *this)
{
  __int64 v1; // rdx
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 44);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 43);
    if ( v3 )
    {
      DxgkImmediateSignalSynchronizationObjectByReference(v3, v1);
    }
  }
  CFlipExBuffer::DisableCascadedSignaling(this);
  CFlipExBuffer::ReleasePendingPresentLimits(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 32LL))(*((_QWORD *)this + 35));
}
