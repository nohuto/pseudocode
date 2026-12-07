/*
 * XREFs of ?CompleteInternal@FxRequest@@AEAAJJ@Z
 * Callers:
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestComplete
 *     imp_WdfRequestCompleteWithInformation
 *     imp_WdfRequestCompleteWithPriorityBoost
 * Callees:
 *     ?_DestroyFileObject@FxFileObject@@SAXPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?DecrementOpenHandleCount@FxPkgGeneral@@AEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PostProcessCompletionForReserved@FxRequest@@AEAAXW4FxRequestCompletionState@@PEAVFxIoQueue@@@Z
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 *     ?Vf_VerifyValidateCompletedRequest@FxIoQueue@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqDqq
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_qqqi
 */

__int64 __fastcall FxRequest::CompleteInternal(FxRequest *this, unsigned int Status, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r12
  _IRP *_a2; // rdi
  _IRP *m_Irp; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  FxRequestCompletionState m_CompletionState; // r15d
  FxIoQueue *m_IoQueue; // r14
  FxRequestContext *m_RequestContext; // rcx
  unsigned __int8 *p_m_Reserved; // rbp
  _IRP *v13; // rcx
  FxDeviceBase *m_DeviceBase; // r12
  unsigned __int8 v15; // r8
  _FX_DRIVER_GLOBALS *v16; // rdx
  unsigned __int8 v17; // r8
  _LIST_ENTRY *v18; // rax
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *v20; // rdx
  $DD5C15081FB1AE5004C59709AA80E383 *v21; // r14
  const void *_a1; // rcx
  __int64 v24; // r8
  FxVerifierDownlevelOption v25; // r9d
  FxRequest_vtbl *v26; // rax
  __int64 p_irp; // rdx
  __int64 v28; // r8
  FxRequest *v29; // rcx
  $0C30D7802F099B66B5CEB89D36C5E4E8 *v30; // r14
  WDFMEMORY__ *id; // rdi
  FxRequestSystemBuffer *p_m_SystemBuffer; // r13
  WDFMEMORY__ *flags; // rax
  unsigned __int16 *p_m_ObjectSize; // r15
  const void *v35; // r8
  bool v36; // zf
  unsigned __int16 *v37; // r13
  ULONG_PTR m_IrpReferenceCount; // r9
  ULONG_PTR v39; // rbx
  _FX_DRIVER_GLOBALS *v40; // rdx
  unsigned __int8 v41; // r8
  _LIST_ENTRY *p_m_OwnerListEntry2; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  unsigned int v45; // edx
  FxPkgGeneral *m_Lock; // rdi
  unsigned int v47; // r13d
  FxVerifierLock *v48; // rcx
  FxVerifierLock *v49; // rcx
  FxVerifierLock *v50; // rcx
  FxVerifierLock *v51; // rcx
  KIRQL v52; // al
  FxObject *m_ParentObject; // rcx
  KIRQL v54; // r15
  _FX_DRIVER_GLOBALS *v55; // rdx
  _FX_DRIVER_GLOBALS *v56; // rcx
  const void *v57; // rdx
  FxTagTracker *m_DeviceObject; // rcx
  __int64 v59; // rbp
  _MDL *level; // rsi
  const void *v61; // rdi
  WDFMEMORY__ *v62; // rax
  unsigned __int8 v63; // dl
  unsigned int v64; // r8d
  _LIST_ENTRY *v65; // rcx
  __int64 v66; // rbp
  _MDL *v67; // rsi
  const void *v68; // rdi
  WDFMEMORY__ *v69; // rax
  unsigned __int8 v70; // dl
  unsigned int v71; // r8d
  _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  _GUID *traceGuida; // [rsp+20h] [rbp-68h]
  unsigned __int16 *v74; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+98h] [rbp+10h] BYREF
  FxIrp irp; // [rsp+A0h] [rbp+18h] BYREF

  m_Globals = this->m_Globals;
  _a2 = this->m_Irp.m_Irp;
  m_Irp = _a2;
  if ( !m_Globals->FxVerifierOn
    || (FxRequest::Vf_VerifyCompleteInternal(this, (_FX_DRIVER_GLOBALS *)_a2, Status),
        m_Irp = this->m_Irp.m_Irp,
        !m_Globals->FxVerifierOn) )
  {
    this->m_Completed = 1;
  }
  CurrentStackLocation = m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14
    && (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) == 0
    && m_Irp->RequestorMode == 1
    && !CurrentStackLocation->Parameters.Read.Length
    && (m_Irp->Flags & 0x40) != 0 )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 2u, 0x10u, 0x10u, (_GUID *)WPP_FxRequest_cpp_Traceguids, _a1, _a2);
    if ( this->m_Irp.m_Irp->IoStatus.Information )
    {
      FxVerifierDbgBreakPoint(m_Globals);
    }
    this->m_Irp.m_Irp->Flags &= ~0x40u;
  }
  if ( (Status & 0xFFF0000) == 0x200000 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x11u, (_GUID *)WPP_FxRequest_cpp_Traceguids, Status);
    if ( Status != -1071644156 )
    {
      if ( Status == -1071644159 )
      {
        Status = -1073741595;
        goto LABEL_99;
      }
      if ( Status == -1071644140 )
      {
        Status = -1073741670;
LABEL_99:
        WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x13u, (_GUID *)WPP_FxRequest_cpp_Traceguids, Status);
        goto LABEL_5;
      }
      if ( Status != -1071644157 )
      {
        if ( Status != -1071644150 && Status != -1071644141 )
        {
          WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x12u, (_GUID *)WPP_FxRequest_cpp_Traceguids, Status);
        }
        Status = -1073741808;
        goto LABEL_99;
      }
    }
    Status = -2147483631;
    goto LABEL_99;
  }
LABEL_5:
  if ( this->m_IrpAllocation && !this->m_CanComplete )
  {
    FxVerifierDbgBreakPoint(m_Globals);
  }
  m_CompletionState = this->m_CompletionState;
  m_IoQueue = this->m_IoQueue;
  if ( !this->m_IrpAllocation )
  {
    this->m_CompletionState = 0;
    if ( !this->m_Reserved )
    {
      this->m_IoQueue = 0LL;
    }
  }
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestContext->ReleaseAndRestore(m_RequestContext, this);
  }
  if ( !this->m_Presented )
  {
    FxObject::ClearEvtCallbacks(this);
  }
  p_m_Reserved = &this->m_Reserved;
  if ( !this->m_Reserved && !this->m_IrpAllocation )
  {
    if ( !FxObject::EarlyDispose(this) )
    {
      v55 = this->m_Globals;
      if ( v55->FxVerifierOn )
      {
        FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(this, v55, v24, v25);
      }
    }
    FxObject::DestroyChildren(this);
    p_m_Reserved = &this->m_Reserved;
  }
  if ( this->m_IrpReferenceCount )
  {
    v30 = &this->235;
    if ( (this->m_RequestBaseFlags & 2) != 0 || (v30->m_RequestBaseStaticFlags & 2) != 0 )
    {
      id = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
    }
    else
    {
      id = 0LL;
    }
    if ( (this->m_RequestBaseFlags & 1) != 0 || (v30->m_RequestBaseStaticFlags & 1) != 0 )
    {
      p_m_SystemBuffer = &this->m_SystemBuffer;
      flags = this->m_SystemBuffer.GetHandle(&this->m_SystemBuffer);
    }
    else
    {
      flags = 0LL;
      p_m_SystemBuffer = &this->m_SystemBuffer;
    }
    p_m_ObjectSize = &this->m_ObjectSize;
    v35 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v35 = 0LL;
    }
    WPP_IFR_SF_qqDqq(
      m_Globals,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      (unsigned int)v35,
      (unsigned __int16)this->m_Irp.m_Irp,
      traceGuid,
      v35,
      this->m_Irp.m_Irp,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      flags,
      id);
    v36 = (this->m_RequestBaseFlags & 1) == 0;
    v74 = &this->m_ObjectSize;
    if ( v36 )
    {
      if ( (v30->m_RequestBaseStaticFlags & 1) == 0 )
      {
LABEL_58:
        v37 = &this->m_ObjectSize;
        if ( (this->m_RequestBaseFlags & 2) != 0 || (v37 = v74, (v30->m_RequestBaseStaticFlags & 2) != 0) )
        {
          v59 = this->m_OutputBuffer.GetBufferSize(&this->m_OutputBuffer);
          level = this->m_OutputBuffer.GetMdl(&this->m_OutputBuffer);
          v61 = (const void *)this->m_OutputBuffer.GetBuffer(&this->m_OutputBuffer);
          v62 = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
          WPP_IFR_SF_qqqi(m_Globals, v63, v64, 0x16u, traceGuida, v62, v61, level, v59);
          p_m_ObjectSize = v37;
        }
        m_IrpReferenceCount = this->m_IrpReferenceCount;
        v39 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !*p_m_ObjectSize )
        {
          v39 = 0LL;
        }
        FxVerifierBugCheckWorker(m_Globals, WDF_VERIFIER_FATAL_ERROR, v39, m_IrpReferenceCount);
      }
      v74 = &this->m_ObjectSize;
      v30 = &this->235;
    }
    v66 = p_m_SystemBuffer->GetBufferSize(p_m_SystemBuffer);
    v67 = p_m_SystemBuffer->GetMdl(p_m_SystemBuffer);
    v68 = (const void *)p_m_SystemBuffer->GetBuffer(p_m_SystemBuffer);
    v69 = p_m_SystemBuffer->GetHandle(p_m_SystemBuffer);
    WPP_IFR_SF_qqqi(m_Globals, v70, v71, 0x15u, traceGuida, v69, v68, v67, v66);
    goto LABEL_58;
  }
  irp.m_Irp = _a2;
  _a2->IoStatus.Status = Status;
  if ( this->m_IrpAllocation )
  {
    if ( m_CompletionState == FxRequestCompletionStateQueue )
    {
      v40 = m_IoQueue->m_Globals;
      LOBYTE(v74) = 0;
      if ( v40->FxVerifierOn )
      {
        FxIoQueue::Vf_VerifyValidateCompletedRequest(m_IoQueue, v40, this);
      }
      if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
        && (v50 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v50, (unsigned __int8 *)&v74, a3);
      }
      else
      {
        LOBYTE(v74) = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
      }
      p_m_OwnerListEntry2 = &this->m_OwnerListEntry2;
      Flink = this->m_OwnerListEntry2.Flink;
      if ( Flink->Blink != &this->m_OwnerListEntry2 )
      {
        goto LABEL_126;
      }
      Blink = this->m_OwnerListEntry2.Blink;
      if ( Blink->Flink != p_m_OwnerListEntry2 )
      {
        goto LABEL_126;
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      this->m_OwnerListEntry2.Blink = &this->m_OwnerListEntry2;
      p_m_OwnerListEntry2->Flink = p_m_OwnerListEntry2;
      ++m_IoQueue->m_TwoPhaseCompletions;
      if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
        && (v51 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v51, (KIRQL)v74, v41);
      }
      else
      {
        KeReleaseSpinLock(&m_IoQueue->m_NPLock.m_Lock, (KIRQL)v74);
      }
    }
    else if ( m_IoQueue )
    {
      FxObject::AddRef(this, (void *)0x706D6F43, 995, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
    v26 = this->__vftable;
    p_irp = 1129464644LL;
    v28 = 1001LL;
    v29 = this;
    goto LABEL_49;
  }
  v13 = irp.m_Irp;
  this->m_Irp.m_Irp = 0LL;
  if ( v13->Tail.Overlay.CurrentStackLocation->MajorFunction )
  {
    m_DeviceBase = 0LL;
  }
  else
  {
    m_DeviceBase = this->m_DeviceBase;
    v45 = _InterlockedIncrement(&m_DeviceBase->m_Refcnt);
    if ( SLOBYTE(m_DeviceBase->m_ObjectFlags) < 0 )
    {
      m_DeviceObject = (FxTagTracker *)m_DeviceBase[-1].m_AttachedDevice.m_DeviceObject;
      if ( m_DeviceObject )
      {
        FxTagTracker::UpdateTagHistory(
          m_DeviceObject,
          &irp,
          858,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v45);
      }
    }
    v13 = irp.m_Irp;
    m_Lock = (FxPkgGeneral *)m_DeviceBase[3].m_SpinLock.m_Lock;
    if ( irp.m_Irp->IoStatus.Status < 0 )
    {
      FxFileObject::_DestroyFileObject(
        m_Lock->m_Device,
        (_WDF_FILEOBJECT_CLASS)m_Lock->m_DeviceBase[1].m_DisposeSingleEntry.Next,
        irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject);
      FxPkgGeneral::DecrementOpenHandleCount(m_Lock);
      v13 = irp.m_Irp;
    }
    p_m_Reserved = &this->m_Reserved;
  }
  IofCompleteRequest(v13, this->m_PriorityBoost);
  irp.m_Irp = 0LL;
  if ( *p_m_Reserved )
  {
    FxRequest::PostProcessCompletionForReserved(this, m_CompletionState, m_IoQueue);
    goto LABEL_33;
  }
  if ( m_CompletionState == FxRequestCompletionStateNone )
  {
    v47 = _InterlockedIncrement(&this->m_Refcnt);
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      v65 = this[-1].m_OwnerListEntry2.Blink;
      if ( v65 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v65,
          (void *)0x706D6F43,
          925,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v47);
      }
    }
    this->DeleteObject(this);
    goto LABEL_33;
  }
  if ( (m_CompletionState & 0x80u) == 0 )
  {
    PreviousIrql = 0;
    v16 = m_IoQueue->m_Globals;
    if ( v16->FxVerifierOn )
    {
      FxIoQueue::Vf_VerifyValidateCompletedRequest(m_IoQueue, v16, this);
    }
    if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
      && (v48 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v48, &PreviousIrql, v15);
    }
    else
    {
      PreviousIrql = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
    }
    v18 = &this->m_OwnerListEntry2;
    v19 = this->m_OwnerListEntry2.Flink;
    if ( v19->Blink == &this->m_OwnerListEntry2 )
    {
      v20 = this->m_OwnerListEntry2.Blink;
      if ( v20->Flink == v18 )
      {
        v20->Flink = v19;
        v19->Blink = v20;
        this->m_OwnerListEntry2.Blink = &this->m_OwnerListEntry2;
        v18->Flink = v18;
        --m_IoQueue->m_DriverIoCount;
        if ( m_IoQueue->m_Dispatching )
        {
          if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
            && (v49 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
          {
            FxVerifierLock::Unlock(v49, PreviousIrql, v17);
          }
          else
          {
            KeReleaseSpinLock(&m_IoQueue->m_NPLock.m_Lock, PreviousIrql);
          }
        }
        else
        {
          FxIoQueue::DispatchEvents(m_IoQueue, PreviousIrql, 0LL);
        }
        goto LABEL_30;
      }
    }
LABEL_126:
    __fastfail(3u);
  }
LABEL_30:
  this->m_ObjectFlags |= 4u;
  v21 = &this->24;
  if ( this->m_ParentObject )
  {
    v52 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
    m_ParentObject = this->m_ParentObject;
    v21 = &this->24;
    v54 = v52;
    if ( m_ParentObject )
    {
      if ( (unsigned int)FxObject::RemoveChildObjectInternal(m_ParentObject, this) == -1073741738 )
      {
        FxObject::SetObjectStateLocked(this, 8u);
        KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v54);
        goto LABEL_33;
      }
      v21 = &this->24;
      this->m_ParentObject = 0LL;
    }
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v54);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
  {
    v56 = this->m_Globals;
    if ( v56->FxVerboseOn )
    {
      v57 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v57 = 0LL;
      }
      WPP_IFR_SF_qqLL(v56, 5u, 0x14u, 0xAu, (_GUID *)WPP_FxObject_hpp_Traceguids, this, v57, this->m_ObjectState, 0xAu);
    }
    if ( SLOBYTE(v21->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 10;
    }
  }
  this->m_ObjectState = 10;
  FxObject::DestroyChildren(this);
  this->Release(this, 0LL, 1248, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
LABEL_33:
  if ( m_DeviceBase )
  {
    v26 = (FxRequest_vtbl *)m_DeviceBase->FxNonPagedObject::FxObject::__vftable;
    p_irp = (__int64)&irp;
    v28 = 879LL;
    v29 = (FxRequest *)m_DeviceBase;
LABEL_49:
    v26->Release(v29, (void *)p_irp, v28, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
  }
  return Status;
}
