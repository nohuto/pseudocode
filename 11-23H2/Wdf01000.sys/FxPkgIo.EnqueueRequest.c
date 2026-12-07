/*
 * XREFs of ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 * Callers:
 *     imp_WdfDeviceEnqueueRequest
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?IsIoEventHandlerRegistered@FxIoQueue@@QEAAEW4_WDF_REQUEST_TYPE@@@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?PreProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?QueueRequestFromForward@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?Vf_VerifyEnqueueRequestRestoreFlags@FxPkgIo@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@F@Z
 *     ?Vf_VerifyEnqueueRequestUpdateFlags@FxPkgIo@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@PEAF@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qid
 */

__int64 __fastcall FxPkgIo::EnqueueRequest(FxPkgIo *this, FxDevice *Device, FxRequest *pRequest)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  __int16 v4; // r14
  FxIoQueue *m_InternalContext; // rsi
  unsigned __int8 v9; // r8
  int v10; // ebp
  __int64 result; // rax
  const void *_a1; // rax
  const _GUID *traceGuid; // rdx
  const void *ObjectHandleUnchecked; // rax
  __int64 _a2; // rdx
  int _a3; // r10d
  unsigned __int16 v17; // r9
  _FX_DRIVER_GLOBALS *v18; // rdx
  FxPkgIo *v19; // rcx
  FxRequestContext *m_RequestContext; // rax
  __int16 origVerifierFlags; // [rsp+70h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  v4 = 0;
  origVerifierFlags = 0;
  if ( m_Globals->FxVerboseOn )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(pRequest);
    WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x12u, traceGuid, _a1);
  }
  if ( !m_Globals->FxVerifierOn )
  {
LABEL_4:
    m_InternalContext = (FxIoQueue *)pRequest->m_InternalContext;
    pRequest->m_InternalContext = 0LL;
    if ( m_InternalContext
      || (m_InternalContext = this->m_DispatchTable[pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction]) != 0LL )
    {
      if ( !this->m_Filter
        || m_InternalContext != this->m_DefaultQueue
        || FxIoQueue::IsIoEventHandlerRegistered(
             m_InternalContext,
             (_WDF_REQUEST_TYPE)pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction) )
      {
        FxObject::AddRef(m_InternalContext, 0LL, 0, 0LL);
        FxObject::AddRef(
          pRequest,
          (void *)0x74617453,
          690,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
        FxRequest::SetCompletionState(pRequest, FxRequestCompletionStateNone);
        v10 = FxIoQueue::QueueRequestFromForward(m_InternalContext, pRequest, v9);
        m_InternalContext->Release(m_InternalContext, 0LL, 0, 0LL);
        if ( v10 >= 0 )
        {
          return (unsigned int)v10;
        }
        FxRequest::SetCompletionState(pRequest, FxRequestCompletionStateIoPkg);
        pRequest->Release(
          pRequest,
          (void *)1952543827,
          722,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
LABEL_22:
        if ( m_Globals->FxVerifierOn )
        {
          FxPkgIo::Vf_VerifyEnqueueRequestRestoreFlags(v19, v18, pRequest, v4);
        }
        return (unsigned int)v10;
      }
    }
    else if ( !this->m_Filter )
    {
      v10 = -1073741808;
      FxObject::GetObjectHandleUnchecked(pRequest);
      ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(Device);
      v17 = 19;
LABEL_15:
      WPP_IFR_SF_qid(m_Globals, 2u, 0xDu, v17, WPP_FxPkgIo_cpp_Traceguids, ObjectHandleUnchecked, _a2, _a3);
      FxVerifierDbgBreakPoint(m_Globals);
      goto LABEL_22;
    }
    m_RequestContext = pRequest->m_RequestContext;
    if ( !m_RequestContext || !m_RequestContext->m_RequestType )
    {
      FxRequest::PreProcessSendAndForget(pRequest);
      IofCallDriver(Device->m_AttachedDevice.FxDeviceBase::m_DeviceObject, pRequest->m_Irp.m_Irp);
      FxRequest::PostProcessSendAndForget(pRequest);
      return 0LL;
    }
    v10 = -1073741808;
    FxObject::GetObjectHandleUnchecked(Device);
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(pRequest);
    v17 = 20;
    goto LABEL_15;
  }
  result = FxPkgIo::Vf_VerifyEnqueueRequestUpdateFlags(this, m_Globals, pRequest, &origVerifierFlags);
  if ( (int)result >= 0 )
  {
    v4 = origVerifierFlags;
    goto LABEL_4;
  }
  return result;
}
