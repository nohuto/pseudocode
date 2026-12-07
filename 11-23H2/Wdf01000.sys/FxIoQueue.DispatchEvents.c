/*
 * XREFs of ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDispatchRequestsFromDpc@FxIoQueue@@QEAAXXZ
 *     ?DeferredDispatchRequestsFromWorkerThread@FxIoQueue@@QEAAXXZ
 *     ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?FlushByFileObject@FxIoQueue@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?QueueRequestFromForward@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ReadyNotify@FxIoQueue@@QEAAJP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     imp_WdfIoQueueStart
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 *     ?GetNextRequest@FxRequest@@SAPEAV1@PEAVFxIrpQueue@@@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?IoDecrement@FxPowerIdleMachine@@QEAAXPEAXJPEBD@Z
 *     ?IoIncrementWithFlags@FxPowerIdleMachine@@QEAAJW4FxPowerReferenceFlags@@PEAK@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?ProcessCancelledRequests@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessCancelledRequestsOnQueue@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessIdleComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPurgeComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?ProcessReadyNotify@FxIoQueue@@AEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qcq
 *     WPP_IFR_SF_ql
 *     WPP_IFR_SF_qq
 */

unsigned __int8 __fastcall FxIoQueue::DispatchEvents(
        FxIoQueue *this,
        unsigned __int8 PreviousIrql,
        FxRequest *NewRequest,
        unsigned __int16 a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r13
  FxCallbackLock *m_CallbackLockPtr; // rcx
  const _GUID *v7; // r8
  int v8; // edi
  FxIoQueuePowerState m_PowerState; // edx
  _FX_IO_QUEUE_STATE m_QueueState; // edx
  _WDF_IO_QUEUE_DISPATCH_TYPE m_Type; // eax
  FxRequest *NextRequest; // rsi
  _LIST_ENTRY *p_m_OwnerListEntry2; // rcx
  _LIST_ENTRY *Blink; // rdx
  FxVerifierLock **p_m_DbgFlagIsInitialized; // rdi
  unsigned __int64 *p_m_Lock; // r14
  unsigned __int8 v17; // r8
  unsigned __int8 v18; // r8
  __int64 v20; // rdx
  FxDeviceBase *m_DeviceBase; // rax
  FxPowerIdleMachine *v22; // rdi
  int v23; // eax
  FxTagTracker *m_TagTracker; // rcx
  int v25; // r14d
  const void *id; // rdx
  bool v27; // zf
  struct _KTHREAD *level; // rcx
  unsigned __int8 v29; // r8
  FxSystemWorkItem *m_SystemWorkItem; // rcx
  const void *v31; // rcx
  FxSystemWorkItem *v32; // rcx
  struct _KTHREAD *CurrentThread; // rax
  const void *v34; // rcx
  int inserted; // eax
  unsigned __int8 v36; // al
  int v37; // eax
  unsigned __int8 v38; // al
  const void *v39; // rcx
  int v40; // eax
  KIRQL v41; // dl
  int v42; // eax
  int v43; // eax
  const void *v44; // rcx
  FxVerifierLock *v45; // rcx
  const _GUID *traceGuid; // [rsp+20h] [rbp-40h]
  unsigned int Count; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int8 flags; // [rsp+88h] [rbp+28h] BYREF
  FxRequest *pRequest; // [rsp+90h] [rbp+30h] BYREF

  pRequest = NewRequest;
  flags = PreviousIrql;
  m_Globals = this->m_Globals;
  if ( this->m_Deleted )
  {
    FxNonPagedObject::Unlock(this, flags, (unsigned __int8)NewRequest);
    return 0;
  }
  if ( flags && this->m_PassiveLevel )
  {
    id = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v27 = this->m_ObjectSize == 0;
    level = KeGetCurrentThread();
    if ( v27 )
    {
      id = 0LL;
    }
    WPP_IFR_SF_qcq(this->m_Globals, (unsigned __int8)id, (unsigned int)NewRequest, a4, traceGuid, level, flags, id);
    if ( !this->m_WorkItemQueued )
    {
      m_SystemWorkItem = this->m_SystemWorkItem;
      this->m_WorkItemQueued = 1;
      if ( !FxSystemWorkItem::EnqueueWorker(m_SystemWorkItem, FxIoQueue::_DeferredDispatchThreadThunk, this, 1u) )
      {
        this->m_WorkItemQueued = 0;
      }
    }
    goto LABEL_68;
  }
  m_CallbackLockPtr = this->m_CallbackLockPtr;
  if ( !m_CallbackLockPtr || !m_CallbackLockPtr->IsOwner(m_CallbackLockPtr) )
  {
    ++this->m_Dispatching;
    v7 = WPP_FxIoQueue_cpp_Traceguids;
    if ( m_Globals->FxVerboseOn )
    {
      CurrentThread = KeGetCurrentThread();
      v34 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v34 = 0LL;
      }
      WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x2Fu, WPP_FxIoQueue_cpp_Traceguids, CurrentThread, v34);
      v7 = WPP_FxIoQueue_cpp_Traceguids;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v8 = (pRequest != 0LL) + this->m_Queue.m_RequestCount + this->m_DriverIoCount;
            if ( this->m_Cancelled.Flink == &this->m_Cancelled )
            {
              break;
            }
            if ( pRequest )
            {
              inserted = FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
              v7 = WPP_FxIoQueue_cpp_Traceguids;
              if ( inserted < 0 )
              {
                continue;
              }
            }
            v36 = FxIoQueue::ProcessCancelledRequests(this, &flags);
            v7 = WPP_FxIoQueue_cpp_Traceguids;
            if ( !v36 )
            {
              break;
            }
          }
          if ( this->m_CanceledOnQueueList.Flink == &this->m_CanceledOnQueueList )
          {
            break;
          }
          if ( pRequest )
          {
            v37 = FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
            v7 = WPP_FxIoQueue_cpp_Traceguids;
            if ( v37 < 0 )
            {
              continue;
            }
          }
          v38 = FxIoQueue::ProcessCancelledRequestsOnQueue(this, &flags);
          v7 = WPP_FxIoQueue_cpp_Traceguids;
          if ( !v38 )
          {
            break;
          }
        }
        if ( this->m_IdleComplete.Method && this->m_Dispatching == 1 && !this->m_DriverIoCount )
        {
          if ( pRequest )
          {
            FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
          }
          this->m_CancelDispatchedRequests = 0;
          FxIoQueue::ProcessIdleComplete(this, &flags, (unsigned __int8)v7);
          goto LABEL_38;
        }
        if ( this->m_PurgeComplete.Method && !v8 && this->m_Dispatching == 1 )
        {
          if ( pRequest )
          {
            FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
          }
          this->m_CancelDispatchedRequests = 0;
          FxIoQueue::ProcessPurgeComplete(this, &flags, (unsigned __int8)v7);
          goto LABEL_38;
        }
        if ( this->m_IsDevicePowerPolicyOwner
          && this->m_PowerManaged
          && this->m_PowerReferenced
          && !v8
          && this->m_Dispatching == 1 )
        {
          FxPowerIdleMachine::IoDecrement(
            *(FxPowerIdleMachine **)(*(_QWORD *)&this->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL),
            0LL,
            0,
            0LL);
          this->m_PowerReferenced = 0;
          goto LABEL_38;
        }
        m_PowerState = this->m_PowerState;
        if ( (unsigned int)(m_PowerState - 1) <= 1 )
        {
          break;
        }
        if ( m_Globals->FxVerboseOn )
        {
          v39 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v39 = 0LL;
          }
          WPP_IFR_SF_ql(m_Globals, 5u, 0xDu, 0x30u, WPP_FxIoQueue_cpp_Traceguids, v39, m_PowerState);
        }
        if ( pRequest )
        {
          v40 = FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
          v7 = WPP_FxIoQueue_cpp_Traceguids;
          if ( v40 < 0 )
          {
            continue;
          }
        }
        if ( !FxIoQueue::ProcessPowerEvents(this, &flags) )
        {
          goto $Done_0;
        }
        goto LABEL_38;
      }
      if ( this->m_Disposing && !v8 && this->m_Dispatching == 1 )
      {
        v41 = flags;
        this->m_Deleted = 1;
        FxNonPagedObject::Unlock(this, v41, (unsigned __int8)WPP_FxIoQueue_cpp_Traceguids);
        KeSetEvent(&this->m_FinishDisposing.m_Event, 0, 0);
        return 1;
      }
      if ( this->m_PowerState == FxIoQueuePowerOff )
      {
        goto LABEL_40;
      }
      m_QueueState = this->m_QueueState;
      if ( (m_QueueState & 2) == 0 )
      {
        break;
      }
      m_Type = this->m_Type;
      if ( m_Type == WdfIoQueueDispatchManual )
      {
        if ( !pRequest
          || (v42 = FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags),
              v7 = WPP_FxIoQueue_cpp_Traceguids,
              v42 >= 0) )
        {
          if ( !this->m_ReadyNotify.Method || !this->m_TransitionFromEmpty )
          {
$Done_0:
            --this->m_Dispatching;
            if ( SLOBYTE(this->m_ObjectFlags) < 0
              && (v45 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
            {
              FxVerifierLock::Unlock(v45, flags, (unsigned __int8)v7);
            }
            else
            {
              KeReleaseSpinLock(&this->m_NPLock.m_Lock, flags);
            }
            return 1;
          }
          FxIoQueue::ProcessReadyNotify(this, &flags, (unsigned __int8)WPP_FxIoQueue_cpp_Traceguids);
LABEL_38:
          v7 = WPP_FxIoQueue_cpp_Traceguids;
        }
      }
      else
      {
        if ( m_Type == WdfIoQueueDispatchSequential && this->m_DriverIoCount > 0
          || this->m_Type == WdfIoQueueDispatchParallel
          && this->m_DriverIoCount >= this->m_MaxParallelQueuePresentedRequests )
        {
          goto LABEL_40;
        }
        if ( this->m_Queue.m_RequestCount > 0
          && (NextRequest = (FxRequest *)FxRequest::GetNextRequest(&this->m_Queue)) != 0LL )
        {
          if ( pRequest )
          {
            FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
          }
        }
        else
        {
          NextRequest = pRequest;
          if ( !pRequest )
          {
            goto $Done_0;
          }
          pRequest->m_IoQueue = this;
          this->m_TransitionFromEmpty = 1;
          this->m_ForceTransitionFromEmptyWhenAddingNewRequest = 0;
          if ( this->m_IsDevicePowerPolicyOwner && this->m_PowerManaged && !this->m_PowerReferenced )
          {
            v20 = *(_QWORD *)(*(_QWORD *)&this->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            if ( v20 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 748), 11, 5);
            }
            m_DeviceBase = this->m_DeviceBase;
            Count = 0;
            v22 = *(FxPowerIdleMachine **)(*(_QWORD *)&m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            v23 = FxPowerIdleMachine::IoIncrementWithFlags(v22, FxPowerReferenceDefault, &Count);
            m_TagTracker = v22->m_TagTracker;
            v25 = v23;
            if ( m_TagTracker && (!v23 || v23 == 259) )
            {
              FxTagTracker::UpdateTagHistory(m_TagTracker, 0LL, 0, 0LL, TagAddRef, Count);
            }
            if ( v25 >= 0 )
            {
              this->m_PowerReferenced = 1;
            }
          }
          pRequest = 0LL;
        }
        p_m_OwnerListEntry2 = &NextRequest->m_OwnerListEntry2;
        ++this->m_DriverIoCount;
        Blink = this->m_DriverOwned.Blink;
        if ( Blink->Flink != &this->m_DriverOwned )
        {
          __fastfail(3u);
        }
        p_m_OwnerListEntry2->Flink = &this->m_DriverOwned;
        p_m_DbgFlagIsInitialized = (FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized;
        NextRequest->m_OwnerListEntry2.Blink = Blink;
        Blink->Flink = p_m_OwnerListEntry2;
        this->m_DriverOwned.Blink = p_m_OwnerListEntry2;
        if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
        {
          FxVerifierLock::Unlock(*p_m_DbgFlagIsInitialized, flags, (unsigned __int8)v7);
          p_m_Lock = &this->m_NPLock.m_Lock;
        }
        else
        {
          p_m_Lock = &this->m_NPLock.m_Lock;
          KeReleaseSpinLock(&this->m_NPLock.m_Lock, flags);
        }
        FxIoQueue::DispatchRequestToDriver(this, NextRequest, v17);
        if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
        {
          FxVerifierLock::Lock(*p_m_DbgFlagIsInitialized, &flags, v18);
          goto LABEL_38;
        }
        flags = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
        v7 = WPP_FxIoQueue_cpp_Traceguids;
      }
    }
    v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v44 = 0LL;
    }
    WPP_IFR_SF_ql(m_Globals, 3u, 0xDu, 0x31u, WPP_FxIoQueue_cpp_Traceguids, v44, m_QueueState);
LABEL_40:
    if ( !pRequest )
    {
      goto $Done_0;
    }
    v43 = FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
    if ( v43 >= 0 )
    {
      goto $Done_0;
    }
    goto LABEL_38;
  }
  v31 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !this->m_ObjectSize )
  {
    v31 = 0LL;
  }
  WPP_IFR_SF_q(this->m_Globals, 3u, 0xDu, 0x2Eu, WPP_FxIoQueue_cpp_Traceguids, v31);
  if ( this->m_PassiveLevel )
  {
    if ( !this->m_WorkItemQueued )
    {
      v32 = this->m_SystemWorkItem;
      this->m_WorkItemQueued = 1;
      if ( !FxSystemWorkItem::EnqueueWorker(v32, FxIoQueue::_DeferredDispatchThreadThunk, this, 1u) )
      {
        this->m_WorkItemQueued = 0;
      }
    }
  }
  else if ( !this->m_DpcQueued )
  {
    this->m_DpcQueued = 1;
    KeInsertQueueDpc(&this->m_Dpc, 0LL, 0LL);
  }
LABEL_68:
  v27 = pRequest == 0LL;
  this->m_RequeueDeferredDispatcher = 1;
  if ( !v27 )
  {
    FxIoQueue::InsertNewRequestLocked(this, &pRequest, (unsigned int *)flags);
  }
  FxNonPagedObject::Unlock(this, flags, v29);
  return 1;
}
