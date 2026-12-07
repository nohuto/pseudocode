/*
 * XREFs of ?HandleFailedResubmit@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?SubmitPendedRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 * Callees:
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveCompletedRequestLocked@FxIoTarget@@IEAAEPEAVFxRequestBase@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoTarget::HandleFailedResubmit(FxIoTarget *this, FxRequestBase *Request, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  FxRequestBase *_a1; // rax
  unsigned __int8 v9; // r8
  _IRP *m_Irp; // rax
  unsigned __int8 v11; // r14
  unsigned __int8 v12; // r8
  __int64 v13; // rdx
  unsigned __int8 v14; // r8
  _FX_DRIVER_GLOBALS *v15; // rcx
  FxRequestBase *v16; // rdx
  _FX_DRIVER_GLOBALS *v17; // rcx
  const void *v18; // r10
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF

  irql = 0;
  m_Globals = this->m_Globals;
  v6 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
  if ( m_Globals->FxVerboseOn )
  {
    v7 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Request->m_ObjectSize )
    {
      v7 = 0LL;
    }
    _a1 = Request;
    if ( v7 )
    {
      _a1 = (FxRequestBase *)v7;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x2Eu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1);
  }
  FxNonPagedObject::Lock(this, &irql, a3);
  Request->m_TargetFlags |= 1u;
  if ( (Request->m_TargetFlags & 8) != 0 )
  {
    m_Irp = Request->m_Irp.m_Irp;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  v11 = FxIoTarget::RemoveCompletedRequestLocked(this, Request, v9);
  FxNonPagedObject::Unlock(this, irql, v12);
  v15 = this->m_Globals;
  if ( v15->FxVerboseOn )
  {
    v16 = Request;
    if ( !Request->m_ObjectSize )
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v16 = (FxRequestBase *)v6;
    }
    WPP_IFR_SF_q(v15, 5u, 0xEu, 0x2Fu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v16);
  }
  FxRequestBase::CompleteSubmitted(Request, v13, v14);
  if ( v11 )
  {
    v17 = this->m_Globals;
    if ( v17->FxVerboseOn )
    {
      v18 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v18 = 0LL;
      }
      WPP_IFR_SF_qq(v17, 5u, 0xEu, 0x30u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v18, &this->m_SentIoEvent);
    }
    KeSetEvent(&this->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  FxIoTarget::DecrementIoCount(this);
}
