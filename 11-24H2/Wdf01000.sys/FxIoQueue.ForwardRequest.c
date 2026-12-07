/*
 * XREFs of ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyForwardRequestUpdateFlags@FxIoQueue@@QEAAFPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qLsqd
 */

__int64 __fastcall FxIoQueue::ForwardRequest(FxIoQueue *this, FxIoQueue *pDestQueue, FxRequest *pRequest)
{
  int inserted; // r15d
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  FxIoQueue *v7; // rdi
  __int64 result; // rax
  _FX_DRIVER_GLOBALS *v9; // r14
  _FX_DRIVER_GLOBALS *v10; // rdx
  FxRequestCompletionState m_CompletionState; // r12d
  __int16 updated; // r13
  KIRQL v13; // dl
  unsigned __int8 v14; // r8
  _LIST_ENTRY *p_m_OwnerListEntry2; // r14
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v18; // r8
  char m_ObjectFlags; // al
  unsigned __int16 v20; // r9
  _FX_IO_QUEUE_STATE _a4; // r10d
  _FX_DRIVER_GLOBALS *v22; // rdx
  FxIrpQueue *p_m_Queue; // r14
  unsigned __int8 m_IrpAllocation; // r12
  $95BB9107C327EDED430B3AE136339ACC *v25; // r8
  unsigned int v26; // edx
  _LIST_ENTRY *v27; // rcx
  _IRP *m_Irp; // rdx
  _LIST_ENTRY *v29; // rax
  _LIST_ENTRY *p_ListEntry; // rcx
  unsigned __int8 v31; // r8
  FxVerifierLock **p_m_DbgFlagIsInitialized; // rbx
  unsigned int v33; // r15d
  unsigned __int64 *p_m_Lock; // rsi
  unsigned __int8 v35; // r8
  unsigned __int16 v36; // r9
  const void *v37; // r8
  const char *_a5; // rdx
  const void *_a3; // rcx
  unsigned __int8 v40; // r8
  unsigned __int8 v41; // r8
  unsigned __int8 v42; // r8
  KIRQL v43; // al
  unsigned __int8 v44; // r8
  _LIST_ENTRY *v45; // rdx
  FxVerifierLock *v46; // rcx
  FxVerifierLock *v47; // rcx
  FxVerifierLock *v48; // rcx
  FxVerifierLock *v49; // rcx
  unsigned int v50; // r8d
  _LIST_ENTRY *v51; // rcx
  unsigned __int8 v52; // r8
  _LIST_ENTRY *v53; // r9
  _LIST_ENTRY *v54; // rax
  FxRequest_vtbl *v55; // rax
  const void *v56; // rcx
  FxVerifierLock *v57; // rcx
  FxVerifierLock *v58; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-40h]
  _FX_DRIVER_GLOBALS *v60; // [rsp+50h] [rbp-10h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+B8h] [rbp+58h] BYREF

  inserted = 0;
  m_Globals = this->m_Globals;
  v7 = this;
  if ( !m_Globals->FxVerifierOn
    || (result = FxIoQueue::Vf_VerifyForwardRequest(this, m_Globals, pDestQueue, pRequest), (int)result >= 0) )
  {
    v9 = v7->m_Globals;
    v60 = v9;
    NewIrql = 0;
    v10 = (_FX_DRIVER_GLOBALS *)(unsigned int)_InterlockedIncrement(&pRequest->m_Refcnt);
    if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
    {
      this = (FxIoQueue *)pRequest[-1].m_OwnerListEntry2.Blink;
      if ( this )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)this,
          (void *)0x74617453,
          1399,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
          TagAddRef,
          (unsigned int)v10);
      }
    }
    if ( pRequest->m_Completed )
    {
      m_CompletionState = FxRequestCompletionStateNone;
      v56 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pRequest->m_ObjectSize )
      {
        v56 = 0LL;
      }
      WPP_IFR_SF_q(pRequest->m_Globals, 2u, 0x10u, 0x27u, (_GUID *)WPP_FxRequest_cpp_Traceguids, v56);
      FxVerifierDbgBreakPoint(pRequest->m_Globals);
    }
    else
    {
      m_CompletionState = pRequest->m_CompletionState;
      pRequest->m_CompletionState = 0;
      if ( m_CompletionState )
      {
        pRequest->Release(pRequest, (void *)1952543827, 1813, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      }
    }
    if ( v9->FxVerifierOn )
    {
      updated = FxIoQueue::Vf_VerifyForwardRequestUpdateFlags(this, v10, pRequest);
    }
    else
    {
      updated = 0;
    }
    if ( SLOBYTE(v7->m_ObjectFlags) < 0 && (v46 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v46, &NewIrql, (unsigned __int8)pRequest);
      v13 = NewIrql;
    }
    else
    {
      v13 = KeAcquireSpinLockRaiseToDpc(&v7->m_NPLock.m_Lock);
      NewIrql = v13;
    }
    p_m_OwnerListEntry2 = &pRequest->m_OwnerListEntry2;
    Flink = pRequest->m_OwnerListEntry2.Flink;
    if ( Flink->Blink != &pRequest->m_OwnerListEntry2 )
    {
      goto LABEL_84;
    }
    Blink = pRequest->m_OwnerListEntry2.Blink;
    if ( Blink->Flink != p_m_OwnerListEntry2 )
    {
      goto LABEL_84;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    pRequest->m_OwnerListEntry2.Blink = &pRequest->m_OwnerListEntry2;
    p_m_OwnerListEntry2->Flink = p_m_OwnerListEntry2;
    if ( SLOBYTE(v7->m_ObjectFlags) < 0 && (v48 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v48, v13, v14);
    }
    else
    {
      KeReleaseSpinLock(&v7->m_NPLock.m_Lock, v13);
    }
    m_ObjectFlags = pDestQueue->m_ObjectFlags;
    PreviousIrql = 0;
    if ( m_ObjectFlags < 0 && (v47 = *(FxVerifierLock **)&pDestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v47, &PreviousIrql, v18);
    }
    else
    {
      PreviousIrql = KeAcquireSpinLockRaiseToDpc(&pDestQueue->m_NPLock.m_Lock);
    }
    _a4 = pDestQueue->m_QueueState;
    if ( (_a4 & 1) == 0 )
    {
      v37 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      _a5 = "power stopping (Drain) in progress,";
      if ( !pRequest->m_ObjectSize )
      {
        v37 = 0LL;
      }
      if ( (_a4 & 0x10000) == 0 )
      {
        _a5 = a5;
      }
      _a3 = (const void *)((unsigned __int64)pDestQueue ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pDestQueue->m_ObjectSize )
      {
        _a3 = 0LL;
      }
      v33 = -1071644156;
      WPP_IFR_SF_qLsqd(pDestQueue->m_Globals, 3u, (unsigned int)v37, 0x2Bu, RefType, _a3, _a4, _a5, v37, -1071644156);
      if ( SLOBYTE(pDestQueue->m_ObjectFlags) < 0
        && (v49 = *(FxVerifierLock **)&pDestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v49, PreviousIrql, v40);
      }
      else
      {
        KeReleaseSpinLock(&pDestQueue->m_NPLock.m_Lock, PreviousIrql);
      }
      FxRequest::SetCompletionState(pRequest, m_CompletionState);
      if ( v60->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags(pRequest, updated, v41);
      }
      pRequest->Release(
        pRequest,
        (void *)1952543827,
        1461,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
      if ( SLOBYTE(v7->m_ObjectFlags) < 0
        && (v57 = *(FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v57, &NewIrql, v42);
        v43 = NewIrql;
      }
      else
      {
        v43 = KeAcquireSpinLockRaiseToDpc(&v7->m_NPLock.m_Lock);
      }
      v45 = v7->m_DriverOwned.Blink;
      if ( v45->Flink == &v7->m_DriverOwned )
      {
        p_m_OwnerListEntry2->Flink = &v7->m_DriverOwned;
        pRequest->m_OwnerListEntry2.Blink = v45;
        v45->Flink = p_m_OwnerListEntry2;
        v7->m_DriverOwned.Blink = p_m_OwnerListEntry2;
        FxNonPagedObject::Unlock(v7, v43, v44);
        return v33;
      }
      goto LABEL_84;
    }
    v22 = pRequest->m_Globals;
    p_m_Queue = &pDestQueue->m_Queue;
    m_IrpAllocation = pRequest->m_IrpAllocation;
    if ( v22->FxVerifierOn )
    {
      inserted = FxRequest::Vf_VerifyInsertIrpQueue(pRequest, v22, &pDestQueue->m_Queue);
      if ( inserted < 0 )
      {
        goto LABEL_30;
      }
      inserted = 0;
    }
    v26 = _InterlockedIncrement(&pRequest->m_Refcnt);
    if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
    {
      v27 = pRequest[-1].m_OwnerListEntry2.Blink;
      if ( v27 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v27,
          (void *)0x75657551,
          1900,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v26);
      }
    }
    m_Irp = pRequest->m_Irp.m_Irp;
    v25 = &pRequest->120;
    pRequest->m_IrpQueue = p_m_Queue;
    if ( pRequest == (FxRequest *)-120LL )
    {
      m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
    }
    else
    {
      m_Irp->Tail.Overlay.DriverContext[3] = v25;
      pRequest->m_CsqContext.Irp = m_Irp;
      pRequest->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
      v25->m_CsqContext.Type = 1;
    }
    v29 = pDestQueue->m_Queue.m_Queue.Blink;
    p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
    if ( (FxIrpQueue *)v29->Flink != p_m_Queue )
    {
      goto LABEL_84;
    }
    m_Irp->Tail.Overlay.ListEntry.Blink = v29;
    p_ListEntry->Flink = &p_m_Queue->m_Queue;
    v29->Flink = p_ListEntry;
    pDestQueue->m_Queue.m_Queue.Blink = p_ListEntry;
    ++pDestQueue->m_Queue.m_RequestCount;
    m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
    if ( m_Irp->Cancel && _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
    {
      v53 = p_ListEntry->Flink;
      if ( p_ListEntry->Flink->Blink == p_ListEntry )
      {
        v54 = m_Irp->Tail.Overlay.ListEntry.Blink;
        if ( v54->Flink == p_ListEntry )
        {
          v54->Flink = v53;
          v53->Blink = v54;
          m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
          p_ListEntry->Flink = p_ListEntry;
          --pDestQueue->m_Queue.m_RequestCount;
          if ( pRequest != (FxRequest *)-120LL )
          {
            pRequest->m_CsqContext.Irp = 0LL;
          }
          m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
          v55 = pRequest->__vftable;
          pRequest->m_IrpQueue = 0LL;
          inserted = -1073741536;
          v55->Release(pRequest, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
          goto LABEL_30;
        }
      }
LABEL_84:
      __fastfail(3u);
    }
LABEL_30:
    pRequest->m_IoQueue = pDestQueue;
    if ( inserted < 0 )
    {
      v50 = _InterlockedIncrement(&pRequest->m_Refcnt);
      if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
      {
        v51 = pRequest[-1].m_OwnerListEntry2.Blink;
        if ( v51 )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)v51,
            (void *)0x75657551,
            2459,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v50);
        }
      }
      FxIoQueue::CancelForQueue(pDestQueue, pRequest, PreviousIrql);
      if ( SLOBYTE(pDestQueue->m_ObjectFlags) < 0
        && (v58 = *(FxVerifierLock **)&pDestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v58, &PreviousIrql, v52);
      }
      else
      {
        PreviousIrql = KeAcquireSpinLockRaiseToDpc(&pDestQueue->m_NPLock.m_Lock);
      }
    }
    else if ( pDestQueue->m_Queue.m_RequestCount == 1 || pDestQueue->m_ForceTransitionFromEmptyWhenAddingNewRequest )
    {
      FxIoQueue::SetTransitionFromEmpty(pDestQueue);
    }
    if ( m_IrpAllocation && pDestQueue->m_Dispatching )
    {
      FxNonPagedObject::Unlock(pDestQueue, PreviousIrql, (unsigned __int8)v25);
    }
    else
    {
      FxIoQueue::DispatchEvents(pDestQueue, PreviousIrql, 0LL, v20);
    }
    p_m_DbgFlagIsInitialized = (FxVerifierLock **)&v7[-1].m_PowerIdle.m_DbgFlagIsInitialized;
    v33 = 0;
    if ( SLOBYTE(v7->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
    {
      FxVerifierLock::Lock(*p_m_DbgFlagIsInitialized, &NewIrql, v31);
      p_m_Lock = &v7->m_NPLock.m_Lock;
    }
    else
    {
      p_m_Lock = &v7->m_NPLock.m_Lock;
      NewIrql = KeAcquireSpinLockRaiseToDpc(&v7->m_NPLock.m_Lock);
    }
    --v7->m_DriverIoCount;
    if ( v7->m_Dispatching )
    {
      if ( SLOBYTE(v7->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
      {
        FxVerifierLock::Unlock(*p_m_DbgFlagIsInitialized, NewIrql, v35);
      }
      else
      {
        KeReleaseSpinLock(p_m_Lock, NewIrql);
      }
    }
    else
    {
      FxIoQueue::DispatchEvents(v7, NewIrql, 0LL, v36);
    }
    return v33;
  }
  return result;
}
