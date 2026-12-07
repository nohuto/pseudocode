/*
 * XREFs of ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 * Callers:
 *     ?_FxTimerDpcThunk@FxTimer@@CAXPEAU_KDPC@@PEAX11@Z
 *     ?_FxTimerExtCallbackThunk@FxTimer@@CAXPEAU_EX_TIMER@@PEAX@Z
 *     ?_InterruptDpcThunk@FxInterrupt@@CAXPEAU_KDPC@@PEAX11@Z
 *     ?Add@FxDisposeList@@QEAAXPEAVFxObject@@@Z
 *     ?DeferredDispatchRequestsFromWorkerThread@FxIoQueue@@QEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?QueueWorkItemForIsr@FxInterrupt@@QEAAEXZ
 *     ?QueueWorkItemLocked@FxUsbPipeContinuousReader@@IEAAEPEAUFxUsbPipeRepeatReader@@@Z
 *     ?SetDeviceFailedAttemptRestart@FxPkgPnp@@AEAAXE@Z
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

unsigned __int8 __fastcall FxSystemWorkItem::EnqueueWorker(
        FxSystemWorkItem *this,
        void (__fastcall *Func)(void *),
        void *Parameter,
        unsigned __int8 AssertIfAlreadyQueued)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  unsigned __int64 *p_m_Lock; // rbp
  unsigned __int8 v10; // di
  unsigned __int8 v11; // r8
  FxVerifierLock **p_m_WorkItemRunningCount; // rsi
  unsigned __int8 v13; // r8
  FxVerifierLock *v15; // rcx
  unsigned __int8 v16; // r8
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  irql = 0;
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (p_m_WorkItemRunningCount = (FxVerifierLock **)&this[-1].m_WorkItemRunningCount,
        (v15 = *(FxVerifierLock **)&this[-1].m_WorkItemRunningCount) != 0LL) )
  {
    FxVerifierLock::Lock(v15, &irql, (unsigned __int8)Parameter);
    v10 = irql;
    p_m_Lock = &this->m_NPLock.m_Lock;
  }
  else
  {
    p_m_Lock = &this->m_NPLock.m_Lock;
    v10 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v10;
    p_m_WorkItemRunningCount = (FxVerifierLock **)&this[-1].m_WorkItemRunningCount;
  }
  if ( this->m_Enqueued )
  {
    if ( AssertIfAlreadyQueued )
    {
      WPP_IFR_SF_qq(
        m_Globals,
        2u,
        0x12u,
        0xEu,
        (_GUID *)WPP_FxSystemWorkitem_cpp_Traceguids,
        this,
        this->m_WorkItem.m_WorkItem);
      FxVerifierDbgBreakPoint(m_Globals);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_WorkItemRunningCount )
    {
      FxVerifierLock::Unlock(*p_m_WorkItemRunningCount, v10, v11);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, v10);
    }
    return 0;
  }
  if ( this->m_RunningDown )
  {
    WPP_IFR_SF_q(m_Globals, 2u, 0x12u, 0xFu, (_GUID *)WPP_FxSystemWorkitem_cpp_Traceguids, this);
    FxVerifierDbgBreakPoint(m_Globals);
    FxNonPagedObject::Unlock(this, v10, v16);
    return 0;
  }
  KeClearEvent(&this->m_WorkItemCompleted.m_Event.m_Event);
  this->m_Callback = Func;
  this->m_CallbackArg = Parameter;
  this->m_Enqueued = 1;
  _InterlockedIncrement(&this->m_OutStandingWorkItem);
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_WorkItemRunningCount )
  {
    FxVerifierLock::Unlock(*p_m_WorkItemRunningCount, irql, v13);
  }
  else
  {
    KeReleaseSpinLock(p_m_Lock, irql);
  }
  IoQueueWorkItem(this->m_WorkItem.m_WorkItem, FxSystemWorkItem::_WorkItemThunk, DelayedWorkQueue, this);
  return 1;
}
