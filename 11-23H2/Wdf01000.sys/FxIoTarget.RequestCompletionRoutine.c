/*
 * XREFs of ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?_CleanupPipesRequests@FxUsbDevice@@KAXPEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?_RequestCancelled@FxIoTarget@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?CompletePendedRequestList@FxIoTarget@@IEAAXPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?CancelTimer@FxRequestBase@@QEAAEXZ
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveCompletedRequestLocked@FxIoTarget@@IEAAEPEAVFxRequestBase@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoTarget::RequestCompletionRoutine(FxIoTarget *this, FxRequestBase *Request, unsigned __int8 a3)
{
  unsigned __int8 v5; // bp
  char v6; // si
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // r8
  unsigned __int64 ObjectHandleUnchecked; // rax
  const void *_a1; // rdx
  _FX_DRIVER_GLOBALS *v11; // r10
  _IRP *m_Irp; // rax
  unsigned __int64 v13; // rax
  FxRequestBase *v14; // rcx
  unsigned __int64 v15; // rax
  _FX_DRIVER_GLOBALS *v16; // r10
  FxRequestBase *v17; // rdx
  const void *v18; // rax
  _FX_DRIVER_GLOBALS *v19; // r10
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  irql = 0;
  if ( this->m_Globals->FxVerboseOn )
  {
    ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(Request);
    if ( ObjectHandleUnchecked )
    {
      _a1 = (const void *)ObjectHandleUnchecked;
    }
    WPP_IFR_SF_q(v11, 5u, 0xEu, 0x31u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, _a1);
  }
  v5 = 0;
  FxNonPagedObject::Lock(this, &irql, a3);
  v6 = 1;
  Request->m_TargetFlags |= 1u;
  if ( FxRequestBase::CancelTimer(Request)
    && _InterlockedExchangeAdd(&Request->m_IrpCompletionReferenceCount, 0xFFFFFFFF) == 1 )
  {
    if ( (Request->m_TargetFlags & 8) != 0 )
    {
      m_Irp = Request->m_Irp.m_Irp;
      if ( m_Irp->IoStatus.Status == -1073741536 )
      {
        m_Irp->IoStatus.Status = -1073741643;
      }
    }
    v5 = FxIoTarget::RemoveCompletedRequestLocked(this, Request, v7);
  }
  else
  {
    v13 = FxObject::GetObjectHandleUnchecked(Request);
    v14 = Request;
    if ( v13 )
    {
      v14 = (FxRequestBase *)v13;
    }
    WPP_IFR_SF_q(this->m_Globals, 4u, 0xEu, 0x32u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v14);
    v6 = 0;
  }
  FxNonPagedObject::Unlock(this, irql, v8);
  if ( v6 )
  {
    if ( this->m_Globals->FxVerboseOn )
    {
      v15 = FxObject::GetObjectHandleUnchecked(Request);
      v17 = Request;
      if ( v15 )
      {
        v17 = (FxRequestBase *)v15;
      }
      WPP_IFR_SF_q(v16, 5u, 0xEu, 0x33u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v17);
    }
    FxRequestBase::CompleteSubmitted(Request);
  }
  if ( v5 )
  {
    if ( this->m_Globals->FxVerboseOn )
    {
      v18 = (const void *)FxObject::GetObjectHandleUnchecked(this);
      WPP_IFR_SF_qq(v19, 5u, 0xEu, 0x34u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v18, &this->m_SentIoEvent);
    }
    KeSetEvent(&this->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  if ( v6 )
  {
    FxIoTarget::DecrementIoCount(this);
  }
}
