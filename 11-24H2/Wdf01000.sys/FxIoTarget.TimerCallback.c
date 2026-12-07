/*
 * XREFs of ?TimerCallback@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?_TimerDPC@FxRequestBase@@KAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?Cancel@FxRequestBase@@QEAAEXZ
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?RemoveCompletedRequestLocked@FxIoTarget@@IEAAEPEAVFxRequestBase@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoTarget::TimerCallback(FxIoTarget *this, FxRequestBase *Request, unsigned __int8 a3)
{
  unsigned __int8 v4; // bp
  _FX_DRIVER_GLOBALS *m_Globals; // r10
  unsigned __int64 v7; // rcx
  FxRequestBase *_a2; // r8
  const void *_a1; // rdx
  _DEVICE_OBJECT *m_TargetDevice; // rcx
  unsigned __int8 v11; // r8
  char v12; // si
  unsigned __int8 v13; // al
  __int64 v14; // rdx
  unsigned __int8 v15; // r8
  _FX_DRIVER_GLOBALS *v16; // rcx
  unsigned __int64 v17; // r8
  FxRequestBase *v18; // rax
  const void *v19; // rdx
  signed __int32 m_IrpCompletionReferenceCount; // eax
  signed __int32 v21; // edx
  unsigned __int8 v22; // r8
  _DEVICE_OBJECT *v23; // rcx
  unsigned __int8 v24; // al
  _IRP *m_Irp; // rcx
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF

  irql = 0;
  v4 = 0;
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    v7 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    _a2 = Request;
    if ( !Request->m_ObjectSize )
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      _a2 = (FxRequestBase *)v7;
    }
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 5u, 0xEu, 0x29u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1, _a2);
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (m_TargetDevice = this[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)m_TargetDevice, &irql, a3);
  }
  else
  {
    irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  v12 = 1;
  v13 = Request->m_TargetFlags & 0xFB;
  Request->m_TargetFlags = v13;
  if ( (v13 & 1) == 0 )
  {
    Request->m_TargetFlags = v13 | 8;
    m_IrpCompletionReferenceCount = Request->m_IrpCompletionReferenceCount;
    do
    {
      if ( m_IrpCompletionReferenceCount <= 0 )
      {
        break;
      }
      v21 = m_IrpCompletionReferenceCount;
      m_IrpCompletionReferenceCount = _InterlockedCompareExchange(
                                        &Request->m_IrpCompletionReferenceCount,
                                        m_IrpCompletionReferenceCount + 1,
                                        m_IrpCompletionReferenceCount);
    }
    while ( v21 != m_IrpCompletionReferenceCount );
    FxNonPagedObject::Unlock(this, irql, v11);
    FxRequestBase::Cancel(Request);
    if ( SLOBYTE(this->m_ObjectFlags) < 0 && (v23 = this[-1].m_TargetDevice) != 0LL )
    {
      FxVerifierLock::Lock((FxVerifierLock *)v23, &irql, v22);
    }
    else
    {
      irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    }
  }
  if ( _InterlockedExchangeAdd(&Request->m_IrpCompletionReferenceCount, 0xFFFFFFFF) == 1 )
  {
    v24 = FxIoTarget::RemoveCompletedRequestLocked(this, Request, v11);
    m_Irp = Request->m_Irp.m_Irp;
    v4 = v24;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  else
  {
    v12 = 0;
  }
  FxNonPagedObject::Unlock(this, irql, v11);
  if ( v12 )
  {
    v16 = this->m_Globals;
    if ( v16->FxVerboseOn )
    {
      v17 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v18 = Request;
      if ( !Request->m_ObjectSize )
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        v18 = (FxRequestBase *)v17;
      }
      WPP_IFR_SF_q(v16, 5u, 0xEu, 0x2Au, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v18);
    }
    FxRequestBase::CompleteSubmitted(Request, v14, v15);
  }
  if ( v4 )
  {
    v19 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v19 = 0LL;
    }
    WPP_IFR_SF_qq(this->m_Globals, 4u, 0xEu, 0x2Bu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v19, &this->m_SentIoEvent);
    KeSetEvent(&this->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  if ( v12 )
  {
    FxIoTarget::DecrementIoCount(this);
  }
}
