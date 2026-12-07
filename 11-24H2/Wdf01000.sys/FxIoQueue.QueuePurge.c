/*
 * XREFs of ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 * Callers:
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?QueueDrainSynchronously@FxIoQueue@@QEAAJXZ
 *     ?QueuePurgeSynchronously@FxIoQueue@@QEAAJXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     imp_WdfIoQueueDrain
 *     imp_WdfIoQueuePurge
 * Callees:
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?GetNextRequest@FxRequest@@SAPEAV1@PEAVFxIrpQueue@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PurgeForwardProgressIrps@FxIoQueue@@AEAAXPEAU_FILE_OBJECT@@@Z
 *     ?SetState@FxIoQueue@@QEAAXW4_FX_IO_QUEUE_SET_STATE@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoQueue::QueuePurge(
        FxIoQueue *this,
        unsigned __int8 CancelQueueRequests,
        unsigned __int8 CancelDriverRequests,
        void (__fastcall *PurgeComplete)(WDFQUEUE__ *, void *),
        void *Context)
{
  char m_ObjectFlags; // al
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  unsigned __int8 v11; // r8
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  unsigned __int64 *p_m_Lock; // r12
  unsigned __int8 v14; // r8
  FxVerifierLock **p_m_DbgFlagIsInitialized; // rsi
  unsigned __int8 v16; // di
  unsigned __int64 NextRequest; // rax
  unsigned __int8 v18; // r8
  FxRequest *v19; // r13
  unsigned __int8 v20; // si
  FxRequest *v21; // rax
  unsigned __int8 v22; // r8
  FxRequest *v23; // rdi
  unsigned __int8 v24; // al
  unsigned __int16 v25; // r9
  void (__fastcall *_a2)(WDFQUEUE__ *, void *); // rdx
  const void *_a1; // rcx
  unsigned int v29; // edi
  unsigned __int8 v30; // r8
  FxVerifierLock *v31; // rcx
  FxVerifierLock *v32; // rcx
  FxVerifierLock *v33; // rcx
  FxVerifierLock *v34; // rcx
  unsigned __int8 v35; // r8
  unsigned int v36; // eax
  FxTagTracker *v37; // rcx
  FxVerifierLock *v38; // rcx
  const void *v39; // rdx
  const void *v40; // rax
  unsigned int v41; // edx
  FxTagTracker *Blink; // rcx
  const void *v43; // rdx
  const void *v44; // rcx
  const void *v45; // rcx
  unsigned __int8 irql; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v47; // [rsp+90h] [rbp+50h]

  v47 = CancelDriverRequests;
  m_ObjectFlags = this->m_ObjectFlags;
  m_Globals = this->m_Globals;
  irql = 0;
  if ( m_ObjectFlags < 0 && (v31 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v31, &irql, CancelDriverRequests);
  }
  else
  {
    irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  if ( this->m_Deleted )
  {
    v43 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v29 = -1073741738;
    if ( !this->m_ObjectSize )
    {
      v43 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0xDu, 0x46u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v43, -1073741738);
    goto LABEL_37;
  }
  if ( !PurgeComplete )
  {
    goto LABEL_5;
  }
  _a2 = this->m_PurgeComplete.Method;
  if ( _a2 )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v29 = -1073741808;
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qqd(m_Globals, 2u, 0xDu, 0x47u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, _a1, _a2, 0xC0000010);
LABEL_37:
    FxNonPagedObject::Unlock(this, irql, v30);
    return v29;
  }
  this->m_PurgeCompleteContext = Context;
  this->m_PurgeComplete.Method = PurgeComplete;
LABEL_5:
  FxIoQueue::SetState(this, FxIoQueueClearAcceptRequests);
  if ( CancelQueueRequests )
  {
    if ( CancelDriverRequests )
    {
      WdfBindInfo = m_Globals->WdfBindInfo;
      if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
      {
        this->m_CancelDispatchedRequests = 1;
      }
    }
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (p_m_DbgFlagIsInitialized = (FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized,
        (v34 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL) )
  {
    FxVerifierLock::Unlock(v34, irql, v11);
    p_m_Lock = &this->m_NPLock.m_Lock;
  }
  else
  {
    p_m_Lock = &this->m_NPLock.m_Lock;
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, irql);
    p_m_DbgFlagIsInitialized = (FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized;
  }
  if ( CancelQueueRequests )
  {
    while ( 1 )
    {
      if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
      {
        FxVerifierLock::Lock(*p_m_DbgFlagIsInitialized, &irql, v14);
        v16 = irql;
      }
      else
      {
        v16 = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
        irql = v16;
      }
      NextRequest = (unsigned __int64)FxRequest::GetNextRequest(&this->m_Queue);
      v19 = (FxRequest *)NextRequest;
      if ( !NextRequest )
      {
        break;
      }
      v39 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v39 = 0LL;
      }
      v40 = (const void *)(NextRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v19->m_ObjectSize )
      {
        v40 = 0LL;
      }
      WPP_IFR_SF_qq(m_Globals, 4u, 0xDu, 0x49u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v40, v39);
      v41 = _InterlockedIncrement(&v19->m_Refcnt);
      if ( SLOBYTE(v19->m_ObjectFlags) < 0 )
      {
        Blink = (FxTagTracker *)v19[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            Blink,
            (void *)0x75657551,
            4048,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v41);
        }
      }
      FxIoQueue::CancelForQueue(this, v19, irql);
    }
    if ( m_Globals->FxVerboseOn )
    {
      v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v44 = 0LL;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x48u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v44);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
    {
      FxVerifierLock::Unlock(*p_m_DbgFlagIsInitialized, v16, v18);
    }
    else
    {
      KeReleaseSpinLock(p_m_Lock, v16);
    }
  }
  if ( v47 )
  {
    while ( 1 )
    {
      if ( SLOBYTE(this->m_ObjectFlags) < 0
        && (v33 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v33, &irql, v14);
        v20 = irql;
      }
      else
      {
        v20 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
        irql = v20;
      }
      v21 = FxRequest::GetNextRequest(&this->m_DriverCancelable);
      v23 = v21;
      if ( !v21 )
      {
        break;
      }
      v21->m_Canceled = 1;
      FxNonPagedObject::Unlock(this, v20, v22);
      v36 = _InterlockedIncrement(&v23->m_Refcnt);
      if ( SLOBYTE(v23->m_ObjectFlags) < 0 )
      {
        v37 = (FxTagTracker *)v23[-1].m_OwnerListEntry2.Blink;
        if ( v37 )
        {
          FxTagTracker::UpdateTagHistory(
            v37,
            (void *)0x75657551,
            4093,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v36);
        }
      }
      FxIoQueue::CancelForDriver(this, v23, v35);
    }
    if ( m_Globals->FxVerboseOn )
    {
      v45 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v45 = 0LL;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x4Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v45);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v38 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v38, v20, v22);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, v20);
    }
  }
  if ( this->m_SupportForwardProgress )
  {
    FxIoQueue::PurgeForwardProgressIrps(this, 0LL);
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (v32 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v32, &irql, v14);
    v24 = irql;
  }
  else
  {
    v24 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  FxIoQueue::DispatchEvents(this, v24, 0LL, v25);
  return 0LL;
}
