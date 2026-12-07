/*
 * XREFs of ?CompleteInternal@FxRequest@@AEAAJJ@Z
 * Callers:
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?CompleteWithPriority@FxRequest@@QEAAJJD@Z
 *     imp_WdfRequestCompleteWithInformation
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?CreateCompleted@FxPkgGeneral@@QEAAXPEAVFxIrp@@@Z
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PostProcessCompletionForReserved@FxRequest@@AEAAXW4FxRequestCompletionState@@PEAVFxIoQueue@@@Z
 *     ?PreProcessCompletionForDriverRequest@FxRequest@@AEAAXW4FxRequestCompletionState@@PEAVFxIoQueue@@@Z
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?TraceDroppedEvent@FxObject@@QEAAXW4FxObjectDroppedEvent@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 *     ?Vf_VerifyValidateCompletedRequest@FxIoQueue@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqdd
 *     WPP_IFR_SF_qqDqq
 *     WPP_IFR_SF_qqqi
 */

__int64 __fastcall FxRequest::CompleteInternal(
        FxRequest *this,
        _FX_DRIVER_GLOBALS *Status,
        __int64 a3,
        unsigned __int16 a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r13
  unsigned int v5; // r12d
  _IRP *_a2; // r15
  _IRP *m_Irp; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  FxDeviceBase *m_DeviceBase; // rsi
  FxRequestCompletionState m_CompletionState; // ebp
  FxIoQueue *m_IoQueue; // rdi
  FxRequestContext *m_RequestContext; // rcx
  KIRQL v14; // bp
  FxObject *m_ParentObject; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 m_ObjectFlags; // ax
  unsigned __int16 v18; // cx
  char v19; // al
  _LIST_ENTRY *p_m_ChildListHead; // rsi
  _LIST_ENTRY *Flink; // rax
  _IRP *v22; // rcx
  unsigned __int8 v23; // r8
  _FX_DRIVER_GLOBALS *v24; // rdx
  unsigned __int8 v25; // r8
  _LIST_ENTRY *p_m_OwnerListEntry2; // rax
  _LIST_ENTRY *v27; // rcx
  _LIST_ENTRY *Blink; // rdx
  const void *_a1; // rcx
  _FX_DRIVER_GLOBALS *v31; // rcx
  const void *v32; // rdx
  _FX_DRIVER_GLOBALS *v33; // rdx
  _FX_DRIVER_GLOBALS *v34; // rcx
  const void *v35; // rdx
  _FX_DRIVER_GLOBALS *v36; // rcx
  const void *v37; // rdx
  _LIST_ENTRY *v38; // rcx
  FxObject *p_Blink; // r13
  KIRQL v40; // bp
  $E46851A24EDA059936E1710842F25D8A *v41; // r14
  WDFMEMORY__ *id; // rdi
  WDFMEMORY__ *v43; // rax
  FxRequestSystemBuffer *p_m_SystemBuffer; // r12
  ULONG_PTR v45; // r15
  const void *v46; // rcx
  __int64 v47; // rbp
  _MDL *v48; // rsi
  const void *v49; // rdi
  WDFMEMORY__ *v50; // rax
  unsigned __int8 v51; // dl
  unsigned int v52; // r8d
  __int64 v53; // rbp
  _MDL *v54; // rsi
  const void *v55; // rdi
  WDFMEMORY__ *v56; // rax
  unsigned __int8 v57; // dl
  unsigned int v58; // r8d
  FxVerifierLock *v59; // rcx
  KIRQL v60; // al
  FxObject *v61; // rcx
  KIRQL v62; // bp
  _FX_DRIVER_GLOBALS *v63; // rcx
  const void *v64; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  const _GUID *traceGuida; // [rsp+20h] [rbp-68h]
  FxIrp irp; // [rsp+90h] [rbp+8h] BYREF
  FxRequestCompletionState PreviousIrql; // [rsp+98h] [rbp+10h] BYREF
  _FX_DRIVER_GLOBALS *v69; // [rsp+A0h] [rbp+18h]

  m_Globals = this->m_Globals;
  v5 = (unsigned int)Status;
  _a2 = this->m_Irp.m_Irp;
  v69 = m_Globals;
  m_Irp = _a2;
  if ( !m_Globals->FxVerifierOn
    || (FxRequest::Vf_VerifyCompleteInternal(this, Status, (int)Status),
        m_Irp = this->m_Irp.m_Irp,
        !m_Globals->FxVerifierOn) )
  {
    this->m_Completed = 1;
  }
  CurrentStackLocation = m_Irp->Tail.Overlay.CurrentStackLocation;
  m_DeviceBase = 0LL;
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
    WPP_IFR_SF_qq(m_Globals, 2u, 0x10u, 0x10u, WPP_FxRequest_cpp_Traceguids, _a1, _a2);
    if ( this->m_Irp.m_Irp->IoStatus.Information )
    {
      FxVerifierDbgBreakPoint(m_Globals);
    }
    this->m_Irp.m_Irp->Flags &= ~0x40u;
  }
  if ( (v5 & 0xFFF0000) == 0x200000 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x11u, WPP_FxRequest_cpp_Traceguids, v5);
    switch ( v5 )
    {
      case 0xC0200201:
        v5 = -1073741595;
        break;
      case 0xC0200203:
      case 0xC0200204:
        v5 = -2147483631;
        break;
      case 0xC020020A:
      case 0xC0200213:
        goto LABEL_69;
      case 0xC0200214:
        v5 = -1073741670;
        break;
      default:
        WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x12u, WPP_FxRequest_cpp_Traceguids, v5);
LABEL_69:
        v5 = -1073741808;
        break;
    }
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x13u, WPP_FxRequest_cpp_Traceguids, v5);
  }
  if ( this->m_IrpAllocation && !this->m_CanComplete )
  {
    FxVerifierDbgBreakPoint(m_Globals);
  }
  m_CompletionState = this->m_CompletionState;
  m_IoQueue = this->m_IoQueue;
  PreviousIrql = m_CompletionState;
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
  if ( this->m_Reserved || this->m_IrpAllocation )
  {
    goto LABEL_31;
  }
  v14 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
  if ( this->m_ObjectState != 1 )
  {
    goto LABEL_84;
  }
  m_ParentObject = this->m_ParentObject;
  if ( m_ParentObject )
  {
    if ( (unsigned int)FxObject::RemoveChildObjectInternal(m_ParentObject, this) == -1073741738 )
    {
      FxObject::SetObjectStateLocked(this, 7u);
LABEL_84:
      KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v14);
LABEL_85:
      v33 = this->m_Globals;
      if ( v33->FxVerifierOn )
      {
        FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(this, v33);
      }
      goto LABEL_28;
    }
    this->m_ParentObject = 0LL;
  }
  v16 = this->m_ObjectFlags | 0x100;
  this->m_ObjectFlags = v16;
  if ( (v16 & 0x200) != 0 )
  {
    v31 = this->m_Globals;
    if ( v31->FxVerboseOn )
    {
      v32 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v32 = 0LL;
      }
      WPP_IFR_SF_qqdd(v31, 5u, 0x14u, 0xAu, WPP_FxObject_hpp_Traceguids, this, v32, this->m_ObjectState, 3u);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 3;
    }
  }
  m_ObjectFlags = this->m_ObjectFlags;
  this->m_ObjectState = 3;
  if ( (m_ObjectFlags & 0x20) != 0 || (m_ObjectFlags & 0x10) != 0 && v14 )
  {
    FxObject::QueueDeferredDisposeLocked(this, 5u);
    goto LABEL_84;
  }
  if ( (m_ObjectFlags & 0x200) != 0 )
  {
    v34 = this->m_Globals;
    if ( v34->FxVerboseOn )
    {
      v35 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v35 = 0LL;
      }
      WPP_IFR_SF_qqdd(v34, 5u, 0x14u, 0xAu, WPP_FxObject_hpp_Traceguids, this, v35, 3u, 4u);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 4;
    }
  }
  this->m_ObjectState = 4;
  if ( FxObject::DisposeChildrenWorker(this, 5u, v14, 1u) )
  {
    v18 = this->m_ObjectFlags;
    if ( (v18 & 0x104) == 0x104 )
    {
      FxObject::DeletedAndDisposedWorkerLocked(this, v14, 0);
    }
    else
    {
      if ( (v18 & 0x200) != 0 )
      {
        v36 = this->m_Globals;
        if ( v36->FxVerboseOn )
        {
          v37 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v37 = 0LL;
          }
          WPP_IFR_SF_qqdd(v36, 5u, 0x14u, 0xAu, WPP_FxObject_hpp_Traceguids, this, v37, this->m_ObjectState, 2u);
        }
        if ( SLOBYTE(this->m_ObjectFlags) < 0 )
        {
          *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 2;
        }
      }
      this->m_ObjectState = 2;
    }
    v19 = 1;
  }
  else
  {
    v19 = 0;
  }
  if ( !v19 )
  {
    goto LABEL_85;
  }
LABEL_28:
  p_m_ChildListHead = &this->m_ChildListHead;
  while ( 1 )
  {
    Flink = p_m_ChildListHead->Flink;
    if ( p_m_ChildListHead->Flink == p_m_ChildListHead )
    {
      break;
    }
    if ( Flink->Blink != p_m_ChildListHead )
    {
      goto LABEL_129;
    }
    v38 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink )
    {
      goto LABEL_129;
    }
    p_m_ChildListHead->Flink = v38;
    p_Blink = (FxObject *)&Flink[-5].Blink;
    v38->Blink = p_m_ChildListHead;
    Flink->Blink = Flink;
    Flink->Flink = Flink;
    v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[-1]);
    p_Blink->m_ParentObject = 0LL;
    if ( p_Blink->m_ObjectState == 2 )
    {
LABEL_107:
      FxObject::DeletedAndDisposedWorkerLocked(p_Blink, v40, 1u);
    }
    else
    {
      switch ( p_Blink->m_ObjectState )
      {
        case 8u:
          goto LABEL_107;
        case 9u:
          FxObject::TraceDroppedEvent(p_Blink, FxObjectDroppedEventParentDeleteEvent);
          break;
        default:
          break;
      }
      KeReleaseSpinLock(&p_Blink->m_SpinLock.m_Lock, v40);
    }
  }
  m_Globals = v69;
  m_DeviceBase = 0LL;
  m_CompletionState = PreviousIrql;
LABEL_31:
  if ( this->m_IrpReferenceCount )
  {
    v41 = &this->235;
    if ( (this->m_RequestBaseFlags & 2) != 0 || (v41->m_RequestBaseStaticFlags & 2) != 0 )
    {
      id = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
    }
    else
    {
      id = 0LL;
    }
    if ( (this->m_RequestBaseFlags & 1) != 0 || (v41->m_RequestBaseStaticFlags & 1) != 0 )
    {
      p_m_SystemBuffer = &this->m_SystemBuffer;
      v43 = this->m_SystemBuffer.GetHandle(&this->m_SystemBuffer);
    }
    else
    {
      v43 = 0LL;
      p_m_SystemBuffer = &this->m_SystemBuffer;
    }
    v45 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    v46 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v46 = 0LL;
    }
    WPP_IFR_SF_qqDqq(
      m_Globals,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      (unsigned int)this->m_Irp.m_Irp,
      a4,
      traceGuid,
      v46,
      this->m_Irp.m_Irp,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      v43,
      id);
    if ( (this->m_RequestBaseFlags & 1) != 0 || (v41->m_RequestBaseStaticFlags & 1) != 0 )
    {
      v47 = p_m_SystemBuffer->GetBufferSize(p_m_SystemBuffer);
      v48 = p_m_SystemBuffer->GetMdl(p_m_SystemBuffer);
      v49 = (const void *)p_m_SystemBuffer->GetBuffer(p_m_SystemBuffer);
      v50 = p_m_SystemBuffer->GetHandle(p_m_SystemBuffer);
      WPP_IFR_SF_qqqi(m_Globals, v51, v52, 0x15u, traceGuida, v50, v49, v48, v47);
    }
    if ( (this->m_RequestBaseFlags & 2) != 0 || (v41->m_RequestBaseStaticFlags & 2) != 0 )
    {
      v53 = this->m_OutputBuffer.GetBufferSize(&this->m_OutputBuffer);
      v54 = this->m_OutputBuffer.GetMdl(&this->m_OutputBuffer);
      v55 = (const void *)this->m_OutputBuffer.GetBuffer(&this->m_OutputBuffer);
      v56 = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
      WPP_IFR_SF_qqqi(m_Globals, v57, v58, 0x16u, traceGuida, v56, v55, v54, v53);
    }
    if ( !this->m_ObjectSize )
    {
      v45 = 0LL;
    }
    FxVerifierBugCheckWorker(m_Globals, WDF_VERIFIER_FATAL_ERROR, v45, this->m_IrpReferenceCount);
  }
  irp.m_Irp = _a2;
  _a2->IoStatus.Status = v5;
  if ( this->m_IrpAllocation )
  {
    FxRequest::PreProcessCompletionForDriverRequest(this, m_CompletionState, m_IoQueue);
    return v5;
  }
  v22 = irp.m_Irp;
  this->m_Irp.m_Irp = 0LL;
  if ( !v22->Tail.Overlay.CurrentStackLocation->MajorFunction )
  {
    m_DeviceBase = this->m_DeviceBase;
    FxObject::AddRef(m_DeviceBase, &irp, 858, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    FxPkgGeneral::CreateCompleted((FxPkgGeneral *)m_DeviceBase[3].m_SpinLock.m_Lock, &irp);
    v22 = irp.m_Irp;
  }
  IofCompleteRequest(v22, this->m_PriorityBoost);
  irp.m_Irp = 0LL;
  if ( this->m_Reserved )
  {
    FxRequest::PostProcessCompletionForReserved(this, m_CompletionState, m_IoQueue);
  }
  else
  {
    if ( m_CompletionState )
    {
      if ( (m_CompletionState & 0x80u) == 0 )
      {
        v24 = m_IoQueue->m_Globals;
        LOBYTE(PreviousIrql) = 0;
        if ( v24->FxVerifierOn )
        {
          FxIoQueue::Vf_VerifyValidateCompletedRequest(m_IoQueue, v24, this);
        }
        if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
          && (v59 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
        {
          FxVerifierLock::Lock(v59, (unsigned __int8 *)&PreviousIrql, v23);
        }
        else
        {
          LOBYTE(PreviousIrql) = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
        }
        p_m_OwnerListEntry2 = &this->m_OwnerListEntry2;
        v27 = this->m_OwnerListEntry2.Flink;
        if ( v27->Blink != &this->m_OwnerListEntry2
          || (Blink = this->m_OwnerListEntry2.Blink, Blink->Flink != p_m_OwnerListEntry2) )
        {
LABEL_129:
          __fastfail(3u);
        }
        Blink->Flink = v27;
        v27->Blink = Blink;
        this->m_OwnerListEntry2.Blink = &this->m_OwnerListEntry2;
        p_m_OwnerListEntry2->Flink = p_m_OwnerListEntry2;
        --m_IoQueue->m_DriverIoCount;
        if ( m_IoQueue->m_Dispatching )
        {
          FxNonPagedObject::Unlock(m_IoQueue, PreviousIrql, v25);
        }
        else
        {
          FxIoQueue::DispatchEvents(m_IoQueue, PreviousIrql, 0LL);
        }
      }
      this->m_ObjectFlags |= 4u;
      if ( !this->m_ParentObject )
      {
        goto LABEL_47;
      }
      v60 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
      v61 = this->m_ParentObject;
      v62 = v60;
      if ( v61 )
      {
        if ( (unsigned int)FxObject::RemoveChildObjectInternal(v61, this) == -1073741738 )
        {
          FxObject::SetObjectStateLocked(this, 8u);
          KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v62);
          goto LABEL_49;
        }
        this->m_ParentObject = 0LL;
      }
      KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v62);
LABEL_47:
      if ( _bittest16((const signed __int16 *)&this->24, 9u) )
      {
        v63 = this->m_Globals;
        if ( v63->FxVerboseOn )
        {
          v64 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v64 = 0LL;
          }
          WPP_IFR_SF_qqdd(v63, 5u, 0x14u, 0xAu, WPP_FxObject_hpp_Traceguids, this, v64, this->m_ObjectState, 0xAu);
        }
        if ( SLOBYTE(this->m_ObjectFlags) < 0 )
        {
          *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 10;
        }
      }
      this->m_ObjectState = 10;
      FxObject::DestroyChildren(this);
      this->Release(this, 0LL, 1246, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
      goto LABEL_49;
    }
    FxObject::AddRef(this, (void *)0x706D6F43, 925, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    this->DeleteObject(this);
  }
LABEL_49:
  if ( m_DeviceBase )
  {
    m_DeviceBase->Release(m_DeviceBase, &irp, 879, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
  }
  return v5;
}
