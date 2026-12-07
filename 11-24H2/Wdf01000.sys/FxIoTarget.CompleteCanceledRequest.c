/*
 * XREFs of ?CompleteCanceledRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?Cancel@FxRequestBase@@QEAAEXZ
 * Callees:
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?RemoveCompletedRequestLocked@FxIoTarget@@IEAAEPEAVFxRequestBase@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoTarget::CompleteCanceledRequest(FxIoTarget *this, FxRequestBase *Request, unsigned __int8 a3)
{
  KIRQL v5; // si
  unsigned __int8 v6; // r8
  unsigned __int8 v7; // bp
  unsigned __int8 v8; // r8
  __int64 v9; // rdx
  unsigned __int8 v10; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _FX_DRIVER_GLOBALS *v12; // rcx
  _IRP *m_Irp; // rcx
  _DEVICE_OBJECT *m_TargetDevice; // rcx
  FxRequestBase *_a1; // rax
  unsigned __int64 v16; // rdx
  const void *v17; // r10
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  irql = 0;
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (m_TargetDevice = this[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)m_TargetDevice, &irql, a3);
    v5 = irql;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  if ( (Request->m_TargetFlags & 8) != 0 )
  {
    m_Irp = Request->m_Irp.m_Irp;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  v7 = FxIoTarget::RemoveCompletedRequestLocked(this, Request, v6);
  FxNonPagedObject::Unlock(this, v5, v8);
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    _a1 = Request;
    v16 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Request->m_ObjectSize )
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      _a1 = (FxRequestBase *)v16;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x2Cu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1);
  }
  FxRequestBase::CompleteSubmitted(Request, v9, v10);
  if ( v7 )
  {
    v12 = this->m_Globals;
    if ( v12->FxVerboseOn )
    {
      v17 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v17 = 0LL;
      }
      WPP_IFR_SF_qq(v12, 5u, 0xEu, 0x2Du, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v17, &this->m_SentIoEvent);
    }
    KeSetEvent(&this->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  FxIoTarget::DecrementIoCount(this);
}
