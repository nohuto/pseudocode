/*
 * XREFs of ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 * Callers:
 *     imp_WdfRequestMarkCancelable
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     ?Vf_VerifyRequestCancelable@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxIoQueue::RequestCancelable(
        FxIoQueue *this,
        FxRequest *pRequest,
        unsigned __int8 Cancelable,
        void (__fastcall *EvtRequestCancel)(WDFREQUEST__ *),
        unsigned __int8 FailIfIrpIsCancelled)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  __int64 result; // rax
  _LIST_ENTRY *p_ListEntry; // r8
  _FX_DRIVER_GLOBALS *v12; // rdx
  FxIrpQueue *p_m_DriverCancelable; // r15
  int inserted; // esi
  unsigned int RefCount; // edx
  _IRP *m_Irp; // rdx
  $95BB9107C327EDED430B3AE136339ACC *v17; // rcx
  _LIST_ENTRY *v18; // rax
  _IRP *Irp; // r8
  FxVerifierDownlevelOption v20; // r9d
  _FX_DRIVER_GLOBALS *v21; // r12
  _FX_DRIVER_GLOBALS *v22; // rdx
  int v23; // r14d
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // rdx
  FxRequest_vtbl *v27; // rax
  unsigned __int8 v28; // r8
  FxVerifierLock *v29; // rcx
  _LIST_ENTRY *Blink; // rcx
  FxVerifierLock *v31; // rcx
  FxVerifierLock *v32; // rcx
  FxVerifierLock *v33; // rcx
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v35; // rax
  FxRequest_vtbl *v36; // rax
  KIRQL v37; // dl
  unsigned __int8 v38; // r8
  unsigned __int8 v39; // r8
  const void *v40; // rdx
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  irql = 0;
  if ( !m_Globals->FxVerifierOn
    || (result = FxIoQueue::Vf_VerifyRequestCancelable(this, m_Globals, pRequest, Cancelable), (int)result >= 0) )
  {
    if ( Cancelable )
    {
      if ( m_Globals->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags(pRequest, 16, Cancelable);
      }
      if ( SLOBYTE(this->m_ObjectFlags) < 0
        && (v29 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v29, &irql, Cancelable);
      }
      else
      {
        irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
      }
      pRequest->m_CancelRoutine.m_Cancel = EvtRequestCancel;
      if ( this->m_CancelDispatchedRequests )
      {
        inserted = -1073741536;
        goto LABEL_53;
      }
      v12 = pRequest->m_Globals;
      p_m_DriverCancelable = &this->m_DriverCancelable;
      if ( v12->FxVerifierOn )
      {
        inserted = FxRequest::Vf_VerifyInsertIrpQueue(pRequest, v12, &this->m_DriverCancelable);
        if ( inserted < 0 )
        {
LABEL_53:
          v37 = irql;
          if ( FailIfIrpIsCancelled )
          {
            pRequest->m_CancelRoutine.m_Cancel = 0LL;
            FxNonPagedObject::Unlock(this, v37, (unsigned __int8)p_ListEntry);
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::ClearVerifierFlags(pRequest, 16, v39);
            }
          }
          else
          {
            inserted = 0;
            pRequest->m_Canceled = 1;
            FxNonPagedObject::Unlock(this, v37, (unsigned __int8)p_ListEntry);
            FxObject::AddRef(
              pRequest,
              (void *)0x75657551,
              2210,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            FxIoQueue::CancelForDriver(this, pRequest, v38);
          }
          return (unsigned int)inserted;
        }
      }
      RefCount = _InterlockedIncrement(&pRequest->m_Refcnt);
      if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
      {
        Blink = pRequest[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)Blink,
            (void *)0x75657551,
            1900,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            RefCount);
        }
      }
      m_Irp = pRequest->m_Irp.m_Irp;
      v17 = &pRequest->120;
      pRequest->m_IrpQueue = p_m_DriverCancelable;
      if ( pRequest == (FxRequest *)-120LL )
      {
        m_Irp->Tail.Overlay.DriverContext[3] = p_m_DriverCancelable;
      }
      else
      {
        m_Irp->Tail.Overlay.DriverContext[3] = v17;
        pRequest->m_CsqContext.Irp = m_Irp;
        pRequest->m_CsqContext.Csq = (_IO_CSQ *)p_m_DriverCancelable;
        v17->m_CsqContext.Type = 1;
      }
      v18 = this->m_DriverCancelable.m_Queue.Blink;
      p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
      if ( (FxIrpQueue *)v18->Flink == p_m_DriverCancelable )
      {
        m_Irp->Tail.Overlay.ListEntry.Blink = v18;
        p_ListEntry->Flink = &p_m_DriverCancelable->m_Queue;
        v18->Flink = p_ListEntry;
        this->m_DriverCancelable.m_Queue.Blink = p_ListEntry;
        ++this->m_DriverCancelable.m_RequestCount;
        m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64(
          (volatile __int64 *)&m_Irp->CancelRoutine,
          (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
        {
          inserted = 0;
          goto LABEL_17;
        }
        Flink = p_ListEntry->Flink;
        if ( p_ListEntry->Flink->Blink == p_ListEntry )
        {
          v35 = m_Irp->Tail.Overlay.ListEntry.Blink;
          if ( v35->Flink == p_ListEntry )
          {
            v35->Flink = Flink;
            Flink->Blink = v35;
            m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
            p_ListEntry->Flink = p_ListEntry;
            --this->m_DriverCancelable.m_RequestCount;
            if ( pRequest != (FxRequest *)-120LL )
            {
              pRequest->m_CsqContext.Irp = 0LL;
            }
            m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
            v36 = pRequest->__vftable;
            pRequest->m_IrpQueue = 0LL;
            inserted = -1073741536;
            v36->Release(pRequest, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_17:
            if ( inserted >= 0 )
            {
              if ( SLOBYTE(this->m_ObjectFlags) < 0
                && (v31 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
              {
                FxVerifierLock::Unlock(v31, irql, (unsigned __int8)p_ListEntry);
              }
              else
              {
                KeReleaseSpinLock(&this->m_NPLock.m_Lock, irql);
              }
              return (unsigned int)inserted;
            }
            goto LABEL_53;
          }
        }
      }
LABEL_55:
      __fastfail(3u);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v32 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v32, &irql, Cancelable);
    }
    else
    {
      irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    }
    v21 = pRequest->m_Globals;
    if ( !pRequest->m_CsqContext.Irp )
    {
      goto LABEL_36;
    }
    v22 = this->m_DriverCancelable.m_LockObject->m_Globals;
    if ( v22->FxVerifierOn )
    {
      FxIrpQueue::Vf_VerifyRemoveIrpFromQueueByContext(&this->m_DriverCancelable, v22, &pRequest->m_CsqContext, v20);
    }
    Irp = pRequest->m_CsqContext.Irp;
    v23 = 0;
    if ( _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
    {
      v24 = &Irp->Tail.Overlay.ListEntry;
      v25 = Irp->Tail.Overlay.ListEntry.Flink;
      if ( (void **)v25->Blink != &Irp->Tail.CompletionKey + 6 )
      {
        goto LABEL_55;
      }
      v26 = Irp->Tail.Overlay.ListEntry.Blink;
      if ( v26->Flink != v24 )
      {
        goto LABEL_55;
      }
      v26->Flink = v25;
      v25->Blink = v26;
      Irp->Tail.Overlay.ListEntry.Blink = &Irp->Tail.Overlay.ListEntry;
      v24->Flink = v24;
      --this->m_DriverCancelable.m_RequestCount;
      pRequest->m_CsqContext.Irp = 0LL;
      Irp->Tail.Overlay.DriverContext[3] = 0LL;
      if ( v21->FxVerifierOn && !pRequest->m_IrpQueue )
      {
        v40 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !pRequest->m_ObjectSize )
        {
          v40 = 0LL;
        }
        WPP_IFR_SF_q(v21, 2u, 0x10u, 0x29u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v40);
        FxVerifierDbgBreakPoint(v21);
      }
      v27 = pRequest->__vftable;
      pRequest->m_IrpQueue = 0LL;
      v27->Release(pRequest, (void *)1969583441, 2030, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      pRequest->m_CancelRoutine.m_Cancel = 0LL;
    }
    else
    {
LABEL_36:
      v23 = -1073741536;
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v33 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v33, irql, (unsigned __int8)Irp);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, irql);
    }
    if ( m_Globals->FxVerifierOn && v23 >= 0 )
    {
      FxRequestBase::ClearVerifierFlags(pRequest, 16, v28);
    }
    return (unsigned int)v23;
  }
  return result;
}
