/*
 * XREFs of ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 * Callers:
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?Reset@FxUsbPipe@@QEAAJXZ
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     ?SubmitSyncRequestIgnoreTargetState@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfRequestSend
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 * Callees:
 *     ?Cancel@FxRequestBase@@QEAAEXZ
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qD
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall FxIoTarget::SubmitSync(
        FxIoTarget *this,
        FxRequestBase *Request,
        _WDF_REQUEST_SEND_OPTIONS *Options,
        unsigned int *Action)
{
  unsigned __int8 v8; // r8
  char v9; // r13
  unsigned int v10; // esi
  unsigned int v11; // r12d
  char m_ObjectFlags; // al
  int v13; // edi
  unsigned __int8 v14; // r8
  unsigned int v15; // esi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned int RefCount; // r15d
  _FX_DRIVER_GLOBALS *v18; // rcx
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 v20; // r8
  _FX_DRIVER_GLOBALS *v21; // rax
  _LARGE_INTEGER *Timeout; // rax
  NTSTATUS v24; // edi
  unsigned __int8 v25; // r8
  _DEVICE_OBJECT *m_TargetDevice; // rcx
  FxTagTracker *m_TargetCompletionContext; // rcx
  KIRQL v28; // al
  unsigned __int8 v29; // r8
  _DEVICE_OBJECT *v30; // rcx
  FxRequestBase *_a2; // r8
  unsigned __int64 v32; // rcx
  const void *v33; // rdx
  FxRequestBase *v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  FxRequestBase *v37; // rax
  FxVerifierLock **p_m_TargetDevice; // [rsp+40h] [rbp-39h]
  __int64 timeout; // [rsp+48h] [rbp-31h] BYREF
  FxTargetSubmitSyncParams params; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int8 irql; // [rsp+E8h] [rbp+6Fh] BYREF
  int status; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int *v44; // [rsp+F8h] [rbp+7Fh]

  v44 = Action;
  params.SynchEvent.m_Event.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&params.SynchEvent.m_Event.m_Event, SynchronizationEvent, 0);
  params.SynchEvent.m_Event.m_DbgFlagIsInitialized = 1;
  timeout = 0LL;
  status = 0;
  memset(&params.Status, 0, 24);
  irql = 0;
  if ( this->m_Globals->FxVerboseOn )
  {
    _a2 = Request;
    v32 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Request->m_ObjectSize )
    {
      v32 = 0LL;
    }
    if ( v32 )
    {
      _a2 = (FxRequestBase *)v32;
    }
    v33 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v33 = 0LL;
    }
    WPP_IFR_SF_qq(this->m_Globals, 5u, 0xEu, 0x24u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v33, _a2);
  }
  v9 = Request->m_RequestBaseFlags & 0x10;
  if ( Action )
  {
    v10 = *Action;
  }
  else
  {
    v10 = 0;
  }
  if ( Options && (Options->Flags & 1) != 0 && Options->Timeout )
  {
    timeout = Options->Timeout;
    v10 |= 0x10u;
  }
  if ( (v10 & 0x20) != 0 )
  {
    params.OrigTargetCompletionContext = Request->m_TargetCompletionContext;
    params.OrigTargetCompletionRoutine = Request->m_CompletionRoutine.m_Completion;
  }
  else
  {
    params.OrigTargetCompletionContext = 0LL;
    params.OrigTargetCompletionRoutine = 0LL;
  }
  Request->m_CompletionRoutine.m_Completion = FxIoTarget::_SyncCompletionRoutine;
  Request->m_TargetCompletionContext = &params;
  if ( Options )
  {
    v11 = Options->Flags & 0xFFFFFFFE;
  }
  else
  {
    v11 = 0;
  }
  m_ObjectFlags = this->m_ObjectFlags;
  PreviousIrql = 0;
  if ( m_ObjectFlags < 0
    && (m_TargetDevice = this[-1].m_TargetDevice,
        p_m_TargetDevice = (FxVerifierLock **)&this[-1].m_TargetDevice,
        m_TargetDevice) )
  {
    FxVerifierLock::Lock((FxVerifierLock *)m_TargetDevice, &PreviousIrql, v8);
  }
  else
  {
    PreviousIrql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    p_m_TargetDevice = (FxVerifierLock **)&this[-1].m_TargetDevice;
  }
  v13 = FxIoTarget::SubmitLocked(this, (unsigned __int64)Request, Options, v11);
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_TargetDevice )
  {
    FxVerifierLock::Unlock(*p_m_TargetDevice, PreviousIrql, v14);
  }
  else
  {
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, PreviousIrql);
  }
  v15 = v13 | v10;
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    v34 = Request;
    v35 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !Request->m_ObjectSize )
    {
      v35 = 0LL;
    }
    if ( v35 )
    {
      v34 = (FxRequestBase *)v35;
    }
    WPP_IFR_SF_qD(m_Globals, v35, 0xEu, 0x26u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v34, v15);
  }
  RefCount = _InterlockedIncrement(&Request->m_Refcnt);
  if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
  {
    m_TargetCompletionContext = (FxTagTracker *)Request[-1].m_TargetCompletionContext;
    if ( m_TargetCompletionContext )
    {
      FxTagTracker::UpdateTagHistory(
        m_TargetCompletionContext,
        &status,
        1754,
        "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp",
        TagAddRef,
        RefCount);
    }
  }
  if ( (v15 & 1) != 0 )
  {
    v18 = this->m_Globals;
    if ( v18->FxVerboseOn )
    {
      v36 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v37 = Request;
      if ( !Request->m_ObjectSize )
      {
        v36 = 0LL;
      }
      if ( v36 )
      {
        v37 = (FxRequestBase *)v36;
      }
      WPP_IFR_SF_qq(v18, 5u, 0xEu, 0x27u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v37, Request->m_Irp.m_Irp);
    }
    this->Send(this, Request->m_Irp.m_Irp);
    v15 |= 0xCu;
  }
  else if ( (v15 & 2) != 0 )
  {
    v15 |= 0xCu;
  }
  else if ( (v15 & 0x20) != 0 )
  {
    Request->m_TargetCompletionContext = params.OrigTargetCompletionContext;
    Request->m_CompletionRoutine.m_Completion = params.OrigTargetCompletionRoutine;
  }
  if ( (v15 & 4) != 0 )
  {
    if ( (v15 & 8) != 0 )
    {
      KeEnterCriticalRegion();
      Timeout = (_LARGE_INTEGER *)&timeout;
      if ( (v15 & 0x10) == 0 )
      {
        Timeout = 0LL;
      }
      v24 = KeWaitForSingleObject(&params, Executive, 0, 0, Timeout);
      KeLeaveCriticalRegion();
      status = v24;
      if ( v24 == STATUS_TIMEOUT )
      {
        if ( SLOBYTE(this->m_ObjectFlags) < 0 && (v30 = this[-1].m_TargetDevice) != 0LL )
        {
          FxVerifierLock::Lock((FxVerifierLock *)v30, &irql, v25);
          v28 = irql;
        }
        else
        {
          v28 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
        }
        Request->m_TargetFlags |= 8u;
        FxNonPagedObject::Unlock(this, v28, v29);
        FxRequestBase::Cancel(Request);
        FxCREvent::EnterCRAndWaitAndLeave(&params.SynchEvent);
      }
    }
    status = params.Status;
  }
  else
  {
    status = Request->m_Irp.m_Irp->IoStatus.Status;
  }
  Request->Release(Request, &status, 1865, "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
  if ( v44 )
  {
    *v44 = v15;
  }
  if ( v9 )
  {
    m_RequestContext = Request->m_RequestContext;
    if ( m_RequestContext )
    {
      if ( Request->m_Irp.m_Irp )
      {
        m_RequestContext->ReleaseAndRestore(m_RequestContext, Request);
        v21 = Request->m_Globals;
        if ( v21->FxVerifierOn )
        {
          if ( v21->FxVerifierIO )
          {
            FxRequestBase::ClearVerifierFlags(Request, 128, v20);
          }
        }
      }
    }
  }
  return (unsigned int)status;
}
