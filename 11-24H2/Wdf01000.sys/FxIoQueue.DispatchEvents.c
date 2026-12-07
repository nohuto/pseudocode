/*
 * XREFs of ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDispatchRequestsFromDpc@FxIoQueue@@QEAAXXZ
 *     ?DeferredDispatchRequestsFromWorkerThread@FxIoQueue@@QEAAXXZ
 *     ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?FlushAllQueuesByFileObject@FxPkgIo@@QEAAJPEAU_FILE_OBJECT@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?QueueStart@FxIoQueue@@QEAAXXZ
 *     ?ReadyNotify@FxIoQueue@@QEAAJP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 *     ?RequestCompletedCallback@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StartPowerTransitionOn@FxIoQueue@@QEAAXXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestForwardToParentDeviceIoQueue
 * Callees:
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?InsertNewRequest@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Invoke@FxIoQueueIoState@@QEAAXPEAUWDFQUEUE__@@PEAX@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?ProcessCancelledRequests@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessCancelledRequestsOnQueue@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPurgeComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qcq
 *     WPP_IFR_SF_qL
 *     WPP_IFR_SF_ql
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqLL
 */

unsigned __int8 __fastcall FxIoQueue::DispatchEvents(
        FxIoQueue *this,
        unsigned __int8 PreviousIrql,
        FxRequest *NewRequest,
        unsigned __int16 a4)
{
  volatile unsigned __int8 m_Deleted; // al
  FxIoQueue *v5; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  FxCallbackLock *m_CallbackLockPtr; // rcx
  unsigned int v8; // r13d
  _LIST_ENTRY *p_m_CanceledOnQueueList; // rsi
  _LIST_ENTRY *p_m_Cancelled; // rcx
  int v11; // edi
  int inserted; // eax
  unsigned __int8 v13; // al
  int v14; // eax
  unsigned __int8 v15; // al
  int m_PowerState; // edx
  unsigned int _a2; // edx
  _WDF_IO_QUEUE_DISPATCH_TYPE m_Type; // eax
  FxRequest *v19; // rdi
  const void *v21; // rcx
  FxRequest *v22; // rdi
  _FX_DRIVER_GLOBALS *v23; // rdx
  FxRequest_vtbl *v24; // rsi
  KIRQL v25; // r15
  signed int v26; // r14d
  signed __int32 v27; // edx
  FxRequest *v28; // rdi
  unsigned int v29; // edx
  _IRP *v30; // rcx
  $95BB9107C327EDED430B3AE136339ACC *v31; // rdx
  _LIST_ENTRY *v32; // rax
  unsigned __int8 v33; // r8
  FxRequest *v34; // rdi
  FxIoQueueIoState m_ReadyNotify; // xmm0
  char v36; // al
  _FX_DRIVER_GLOBALS *v37; // rdi
  void *m_ReadyNotifyContext; // r15
  unsigned __int8 v39; // r8
  void (__fastcall *Method)(WDFQUEUE__ *, void *); // r14
  FxCallbackLock *m_CallbackLock; // rsi
  unsigned __int64 v42; // rdi
  KIRQL v43; // al
  const void *id; // rdx
  unsigned __int8 v45; // r8
  FxSystemWorkItem *m_SystemWorkItem; // rdi
  FxVerifierLock **p_m_WorkItemRunningCount; // r14
  _FX_DRIVER_GLOBALS *v48; // r12
  unsigned __int64 *p_m_Lock; // rsi
  unsigned __int8 v50; // r15
  unsigned __int8 v51; // r8
  unsigned __int8 v52; // r8
  FxVerifierLock *v53; // rcx
  _FX_DRIVER_GLOBALS *v54; // rdx
  FxRequest_vtbl *v55; // rsi
  KIRQL v56; // r15
  signed int v57; // r14d
  signed __int32 v58; // edx
  FxRequest *v59; // rdi
  unsigned int v60; // edx
  _IRP *v61; // rdx
  $95BB9107C327EDED430B3AE136339ACC *v62; // rcx
  _LIST_ENTRY *v63; // rax
  FxRequest *i; // rcx
  FxRequestCompletionCallback *p_m_CompletionRoutine; // rax
  FxRequest **v66; // rdx
  FxRequest *v67; // r9
  FxRequest **m_Completion; // rcx
  void (__fastcall *v69)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *); // rdi
  __int64 v70; // rax
  void (__fastcall *v71)(FxRequest *, __int64, __int64, const char *); // rax
  FxRequest *v72; // rsi
  _FX_DRIVER_GLOBALS *v73; // rdx
  FxRequest_vtbl *v74; // r14
  KIRQL v75; // r12
  signed int v76; // r15d
  signed __int32 v77; // edx
  FxRequest *v78; // rsi
  unsigned int v79; // edx
  _IRP *v80; // rcx
  $95BB9107C327EDED430B3AE136339ACC *v81; // rdx
  _LIST_ENTRY *v82; // rax
  bool v83; // zf
  __int64 v84; // rdx
  __int64 v85; // rsi
  KIRQL v86; // al
  char v87; // cl
  KIRQL v88; // r12
  __int64 v89; // rax
  __int64 v90; // r15
  __int64 j; // rdx
  const FxPowerIdleTargetState *v92; // r8
  int v93; // r14d
  FxTagTracker *v94; // rcx
  _LIST_ENTRY *p_m_OwnerListEntry2; // rcx
  _LIST_ENTRY *v96; // rdx
  unsigned __int64 *v97; // rsi
  unsigned __int8 v98; // r8
  KIRQL v99; // al
  __int64 v100; // rdi
  __int64 v101; // rsi
  _FX_DRIVER_GLOBALS *v102; // r14
  KIRQL v103; // r15
  __int64 v104; // rax
  unsigned int v105; // edx
  unsigned int v106; // r12d
  __int64 v107; // r14
  const FxPowerIdleTargetState *v108; // r8
  unsigned int PowerIdleState; // esi
  __int64 v110; // rdx
  const void *v111; // rcx
  char v112; // al
  FxPowerIdleStates (__fastcall *StateFunc)(FxPowerIdleMachine *); // rax
  FxTagTracker *v114; // rcx
  _FX_DRIVER_GLOBALS *v115; // rdx
  FxRequest_vtbl *v116; // rsi
  KIRQL v117; // r15
  signed int v118; // r14d
  signed __int32 v119; // edx
  FxRequest *v120; // rdi
  unsigned int v121; // edx
  _IRP *v122; // rcx
  $95BB9107C327EDED430B3AE136339ACC *v123; // rdx
  _LIST_ENTRY *v124; // rax
  int v125; // esi
  bool v126; // sf
  _FX_DRIVER_GLOBALS *v127; // rdx
  FxRequest_vtbl *p_m_Queue; // rsi
  KIRQL v129; // r15
  signed int v130; // r14d
  signed __int32 v131; // edx
  FxRequest *v132; // rdi
  unsigned int v133; // edx
  _IRP *m_Irp; // rcx
  $95BB9107C327EDED430B3AE136339ACC *v135; // rdx
  _LIST_ENTRY *v136; // rax
  unsigned __int8 v137; // r8
  unsigned int v138; // r14d
  __int64 v139; // rdx
  const void *v140; // rcx
  char v141; // al
  FxPowerIdleStates (__fastcall *v142)(FxPowerIdleMachine *); // rax
  FxIoQueueIoState m_IdleComplete; // xmm0
  char m_ObjectFlags; // al
  void *m_IdleCompleteContext; // r14
  _FX_DRIVER_GLOBALS *v146; // rsi
  unsigned __int8 v147; // r8
  WDFQUEUE__ *v148; // rdi
  int v149; // eax
  _LIST_ENTRY *v150; // r9
  unsigned __int8 v151; // r8
  const void *v152; // rcx
  FxSystemWorkItem *v153; // rcx
  FxVerifierLock *v154; // rcx
  FxVerifierLock *v155; // rcx
  unsigned __int8 v156; // r8
  _LIST_ENTRY *v157; // rcx
  KIRQL v158; // dl
  FxVerifierLock *v159; // rcx
  FxVerifierLock *v160; // rcx
  _LIST_ENTRY *v161; // rcx
  _LIST_ENTRY *v162; // rcx
  FxVerifierLock *v163; // rcx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v165; // rcx
  FxRequest_vtbl *v166; // r9
  FxRequest **v167; // rax
  FxRequest_vtbl *v168; // rax
  FxRequest_vtbl *v169; // r9
  FxRequest **v170; // rax
  FxRequest_vtbl *v171; // rax
  FxRequest_vtbl *v172; // r9
  FxRequest_vtbl **v173; // rax
  FxRequest_vtbl *v174; // rax
  FxRequest_vtbl *v175; // r9
  FxRequest **v176; // rax
  FxRequest_vtbl *v177; // rax
  FxRequest_vtbl *v178; // r9
  FxRequest **v179; // rax
  FxRequest_vtbl *v180; // rax
  unsigned __int8 v181; // r8
  struct _KTHREAD *CurrentThread; // rax
  const void *v183; // rcx
  const void *v184; // rax
  __int64 v185; // rax
  const void *v186; // rdx
  unsigned int v187; // edx
  FxVerifierDownlevelOption v188; // r9d
  _FX_DRIVER_GLOBALS *v189; // rcx
  const void *v190; // rcx
  unsigned __int8 v191; // r8
  const void *v192; // rdx
  unsigned __int8 v193; // r8
  unsigned __int8 v194; // r8
  _GUID *traceGuid; // [rsp+28h] [rbp-89h]
  unsigned int _a1; // [rsp+30h] [rbp-81h]
  KIRQL v197; // [rsp+58h] [rbp-59h]
  unsigned __int8 v198[8]; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int8 v199[8]; // [rsp+68h] [rbp-49h] BYREF
  char v200[8]; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int8 v201[8]; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int8 v202[8]; // [rsp+80h] [rbp-31h] BYREF
  unsigned __int8 v203[8]; // [rsp+88h] [rbp-29h] BYREF
  _FX_DRIVER_GLOBALS *v204; // [rsp+90h] [rbp-21h]
  unsigned int v205; // [rsp+98h] [rbp-19h]
  FxIoQueueIoState v206; // [rsp+A0h] [rbp-11h] BYREF
  FxIoQueueIoState v207; // [rsp+B0h] [rbp-1h]
  unsigned __int8 v209; // [rsp+120h] [rbp+6Fh] BYREF
  FxRequest *Request; // [rsp+128h] [rbp+77h] BYREF
  unsigned __int8 v211; // [rsp+130h] [rbp+7Fh] BYREF

  Request = NewRequest;
  v209 = PreviousIrql;
  m_Deleted = this->m_Deleted;
  v5 = this;
  m_Globals = this->m_Globals;
  v204 = m_Globals;
  if ( m_Deleted )
  {
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v160 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v160, v209, (unsigned __int8)NewRequest);
      return 0;
    }
    else
    {
      KeReleaseSpinLock(&v5->m_NPLock.m_Lock, v209);
      return 0;
    }
  }
  if ( v209 && this->m_PassiveLevel )
  {
    id = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      id = 0LL;
    }
    WPP_IFR_SF_qcq(
      this->m_Globals,
      (unsigned __int8)id,
      (unsigned int)NewRequest,
      a4,
      traceGuid,
      KeGetCurrentThread(),
      v209,
      id);
    if ( !v5->m_WorkItemQueued )
    {
      m_SystemWorkItem = v5->m_SystemWorkItem;
      v5->m_WorkItemQueued = 1;
      v211 = 0;
      p_m_WorkItemRunningCount = (FxVerifierLock **)&m_SystemWorkItem[-1].m_WorkItemRunningCount;
      v48 = m_SystemWorkItem->m_Globals;
      if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0 && *p_m_WorkItemRunningCount )
      {
        FxVerifierLock::Lock(*p_m_WorkItemRunningCount, &v211, v45);
        v50 = v211;
        p_m_Lock = &m_SystemWorkItem->m_NPLock.m_Lock;
      }
      else
      {
        p_m_Lock = &m_SystemWorkItem->m_NPLock.m_Lock;
        v50 = KeAcquireSpinLockRaiseToDpc(&m_SystemWorkItem->m_NPLock.m_Lock);
        v211 = v50;
      }
      if ( m_SystemWorkItem->m_Enqueued )
      {
        WPP_IFR_SF_qq(
          v48,
          2u,
          0x12u,
          0xEu,
          (_GUID *)WPP_FxSystemWorkitem_cpp_Traceguids,
          m_SystemWorkItem,
          m_SystemWorkItem->m_WorkItem.m_WorkItem);
        FxVerifierDbgBreakPoint(v48);
        if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0 && *p_m_WorkItemRunningCount )
        {
          FxVerifierLock::Unlock(*p_m_WorkItemRunningCount, v50, v151);
          v5->m_WorkItemQueued = 0;
          goto LABEL_72;
        }
        KeReleaseSpinLock(p_m_Lock, v50);
      }
      else
      {
        if ( !m_SystemWorkItem->m_RunningDown )
        {
          KeClearEvent(&m_SystemWorkItem->m_WorkItemCompleted.m_Event.m_Event);
          m_SystemWorkItem->m_CallbackArg = v5;
          m_SystemWorkItem->m_Callback = FxIoQueue::_DeferredDispatchThreadThunk;
          m_SystemWorkItem->m_Enqueued = 1;
          _InterlockedIncrement(&m_SystemWorkItem->m_OutStandingWorkItem);
          if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0 && *p_m_WorkItemRunningCount )
          {
            FxVerifierLock::Unlock(*p_m_WorkItemRunningCount, v211, v51);
          }
          else
          {
            KeReleaseSpinLock(p_m_Lock, v211);
          }
          IoQueueWorkItem(
            m_SystemWorkItem->m_WorkItem.m_WorkItem,
            FxSystemWorkItem::_WorkItemThunk,
            DelayedWorkQueue,
            m_SystemWorkItem);
          goto LABEL_72;
        }
        WPP_IFR_SF_q(v48, 2u, 0x12u, 0xFu, (_GUID *)WPP_FxSystemWorkitem_cpp_Traceguids, m_SystemWorkItem);
        FxVerifierDbgBreakPoint(v48);
        FxNonPagedObject::Unlock(m_SystemWorkItem, v50, v181);
      }
      v5->m_WorkItemQueued = 0;
    }
LABEL_72:
    v52 = v209;
    v5->m_RequeueDeferredDispatcher = 1;
    FxIoQueue::InsertNewRequest(v5, &Request, v52);
    if ( SLOBYTE(v5->m_ObjectFlags) >= 0 )
    {
      goto LABEL_31;
    }
LABEL_73:
    v53 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized;
    if ( v53 )
    {
      FxVerifierLock::Unlock(v53, v209, (unsigned __int8)NewRequest);
      return 1;
    }
LABEL_31:
    KeReleaseSpinLock(&v5->m_NPLock.m_Lock, v209);
    return 1;
  }
  m_CallbackLockPtr = this->m_CallbackLockPtr;
  if ( m_CallbackLockPtr && m_CallbackLockPtr->IsOwner(m_CallbackLockPtr) )
  {
    v152 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v5->m_ObjectSize )
    {
      v152 = 0LL;
    }
    WPP_IFR_SF_q(v5->m_Globals, 3u, 0xDu, 0x2Eu, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v152);
    if ( v5->m_PassiveLevel )
    {
      if ( !v5->m_WorkItemQueued )
      {
        v153 = v5->m_SystemWorkItem;
        v5->m_WorkItemQueued = 1;
        if ( !FxSystemWorkItem::EnqueueWorker(v153, FxIoQueue::_DeferredDispatchThreadThunk, v5, 1u) )
        {
          v5->m_WorkItemQueued = 0;
        }
      }
    }
    else if ( !v5->m_DpcQueued )
    {
      v5->m_DpcQueued = 1;
      KeInsertQueueDpc(&v5->m_Dpc, 0LL, 0LL);
    }
    goto LABEL_72;
  }
  ++v5->m_Dispatching;
  v8 = 0;
  if ( m_Globals->FxVerboseOn )
  {
    CurrentThread = KeGetCurrentThread();
    v183 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v5->m_ObjectSize )
    {
      v183 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x2Fu, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, CurrentThread, v183);
  }
LABEL_6:
  p_m_CanceledOnQueueList = &v5->m_CanceledOnQueueList;
LABEL_7:
  p_m_Cancelled = &v5->m_Cancelled;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v11 = (Request != 0LL) + v5->m_Queue.m_RequestCount + v5->m_DriverIoCount;
          if ( p_m_Cancelled->Flink == p_m_Cancelled )
          {
            break;
          }
          inserted = FxIoQueue::InsertNewRequest(v5, &Request, v209);
          p_m_Cancelled = &v5->m_Cancelled;
          if ( inserted >= 0 )
          {
            v13 = FxIoQueue::ProcessCancelledRequests(v5, &v209);
            p_m_Cancelled = &v5->m_Cancelled;
            if ( !v13 )
            {
              break;
            }
          }
        }
        if ( p_m_CanceledOnQueueList->Flink == p_m_CanceledOnQueueList )
        {
          break;
        }
        v14 = FxIoQueue::InsertNewRequest(v5, &Request, v209);
        p_m_Cancelled = &v5->m_Cancelled;
        if ( v14 >= 0 )
        {
          v15 = FxIoQueue::ProcessCancelledRequestsOnQueue(v5, &v209);
          p_m_Cancelled = &v5->m_Cancelled;
          if ( !v15 )
          {
            break;
          }
        }
      }
      if ( v5->m_IdleComplete.Method && v5->m_Dispatching == 1 && !v5->m_DriverIoCount )
      {
        if ( Request )
        {
          FxIoQueue::InsertNewRequestLocked(v5, &Request, v209);
        }
        m_IdleComplete = v5->m_IdleComplete;
        m_ObjectFlags = v5->m_ObjectFlags;
        m_IdleCompleteContext = v5->m_IdleCompleteContext;
        v146 = v5->m_Globals;
        v5->m_CancelDispatchedRequests = 0;
        v5->m_IdleComplete.Method = 0LL;
        v5->m_IdleCompleteContext = 0LL;
        v206 = m_IdleComplete;
        if ( m_ObjectFlags < 0 && (v163 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
        {
          FxVerifierLock::Unlock(v163, v209, (unsigned __int8)NewRequest);
        }
        else
        {
          KeReleaseSpinLock(&v5->m_NPLock.m_Lock, v209);
        }
        v148 = (WDFQUEUE__ *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( v146->FxVerboseOn )
        {
          v184 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v5->m_ObjectSize )
          {
            v184 = 0LL;
          }
          WPP_IFR_SF_q(v146, 5u, 0xDu, 0x51u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v184);
        }
        if ( v206.Method )
        {
          if ( !v5->m_ObjectSize )
          {
            v148 = 0LL;
          }
          FxIoQueueIoState::Invoke(&v206, v148, m_IdleCompleteContext);
        }
        FxNonPagedObject::Lock(v5, &v209, v147);
        m_Globals = v204;
        goto LABEL_6;
      }
      if ( v5->m_PurgeComplete.Method && !v11 && v5->m_Dispatching == 1 )
      {
        FxIoQueue::InsertNewRequest(v5, &Request, v209);
        v5->m_CancelDispatchedRequests = 0;
        FxIoQueue::ProcessPurgeComplete(v5, &v209, v156);
        goto LABEL_7;
      }
      if ( v5->m_IsDevicePowerPolicyOwner
        && v5->m_PowerManaged
        && v5->m_PowerReferenced
        && !v11
        && v5->m_Dispatching == 1 )
      {
        v100 = *(_QWORD *)(*(_QWORD *)&v5->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
        v101 = *(_QWORD *)(v100 + 624);
        v102 = *(_FX_DRIVER_GLOBALS **)(v101 + 16);
        v103 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v100 + 16));
        if ( !*(_DWORD *)(v100 + 24) )
        {
          v185 = *(_QWORD *)(v101 + 96);
          v186 = (const void *)(v185 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !*(_WORD *)(v185 + 10) )
          {
            v186 = 0LL;
          }
          WPP_IFR_SF_qq(
            v102,
            2u,
            0xCu,
            0xFu,
            (_GUID *)WPP_PowerIdleStateMachine_cpp_Traceguids,
            v186,
            *(const void **)(v185 + 144));
          if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(v102, v187, 0xBu, v188) )
          {
            FxVerifierDbgBreakPoint(v189);
          }
        }
        v104 = *(unsigned __int8 *)(v100 + 225);
        v105 = 0;
        v106 = --*(_DWORD *)(v100 + 24);
        v107 = *(_QWORD *)(v100 + 624);
        *(_DWORD *)(v100 + 4 * v104 + 232) = 256;
        *(_BYTE *)(v100 + 225) = (*(_BYTE *)(v100 + 225) + 1) & 7;
        while ( v105 < FxPowerIdleMachine::m_StateTable[*(int *)(v100 + 228) - 1].TargetStatesCount )
        {
          v108 = &FxPowerIdleMachine::m_StateTable[*(int *)(v100 + 228) - 1].TargetStates[v105];
          if ( v108->PowerIdleEvent == PowerIdleEventIoDecrement )
          {
            PowerIdleState = v108->PowerIdleState;
            if ( PowerIdleState != 35 )
            {
              do
              {
                v110 = *(_QWORD *)(v107 + 96);
                v111 = (const void *)(v110 ^ 0xFFFFFFFFFFFFFFF8uLL);
                if ( !*(_WORD *)(v110 + 10) )
                {
                  v111 = 0LL;
                }
                WPP_IFR_SF_qqLL(
                  *(_FX_DRIVER_GLOBALS **)(v107 + 16),
                  4u,
                  0x15u,
                  0x11u,
                  (_GUID *)WPP_PowerIdleStateMachine_cpp_Traceguids,
                  v111,
                  *(const void **)(v110 + 144),
                  PowerIdleState,
                  *(_DWORD *)(v100 + 228));
                *(_DWORD *)(v100 + 4LL * *(unsigned __int8 *)(v100 + 226) + 264) = PowerIdleState;
                v112 = *(_BYTE *)(v100 + 226) + 1;
                *(_DWORD *)(v100 + 228) = PowerIdleState;
                *(_BYTE *)(v100 + 226) = v112 & 7;
                StateFunc = FxPowerIdleMachine::m_StateTable[(int)PowerIdleState - 1].StateFunc;
                if ( !StateFunc )
                {
                  break;
                }
                PowerIdleState = StateFunc((FxPowerIdleMachine *)v100);
              }
              while ( PowerIdleState != 35 );
              v5 = this;
            }
            break;
          }
          ++v105;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v100 + 16), v103);
        v114 = *(FxTagTracker **)(v100 + 32);
        if ( v114 )
        {
          FxTagTracker::UpdateTagHistory(v114, 0LL, 0, 0LL, TagRelease, v106);
        }
        m_Globals = v204;
        v5->m_PowerReferenced = 0;
        goto LABEL_6;
      }
      m_PowerState = v5->m_PowerState;
      if ( (unsigned int)(m_PowerState - 1) <= 1 )
      {
        break;
      }
      if ( m_Globals->FxVerboseOn )
      {
        v190 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v5->m_ObjectSize )
        {
          v190 = 0LL;
        }
        WPP_IFR_SF_ql(m_Globals, 5u, 0xDu, 0x30u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v190, m_PowerState);
      }
      v149 = FxIoQueue::InsertNewRequest(v5, &Request, v209);
      p_m_Cancelled = &v5->m_Cancelled;
      if ( v149 >= 0 )
      {
        if ( !FxIoQueue::ProcessPowerEvents(v5, &v209, (unsigned __int8)NewRequest, v150) )
        {
          goto $Done_1;
        }
        goto LABEL_7;
      }
    }
    if ( v5->m_Disposing && !v11 && v5->m_Dispatching == 1 )
    {
      break;
    }
    if ( v5->m_PowerState == FxIoQueuePowerOff )
    {
      v22 = Request;
      if ( !Request )
      {
        goto $Done_1;
      }
      v127 = Request->m_Globals;
      p_m_Queue = (FxRequest_vtbl *)&v5->m_Queue;
      v129 = v209;
      v198[0] = v209;
      if ( !v127->FxVerifierOn || (v130 = FxRequest::Vf_VerifyInsertIrpQueue(Request, v127, &v5->m_Queue), v130 >= 0) )
      {
        v131 = _InterlockedExchangeAdd(&v22->m_Refcnt, 1u);
        v132 = Request;
        v133 = v131 + 1;
        if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
        {
          Blink = Request[-1].m_OwnerListEntry2.Blink;
          if ( Blink )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)Blink,
              (void *)0x75657551,
              1900,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v133);
          }
        }
        m_Irp = v132->m_Irp.m_Irp;
        v135 = &v132->120;
        v132->m_IrpQueue = (FxIrpQueue *)p_m_Queue;
        if ( v132 == (FxRequest *)-120LL )
        {
          m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
        }
        else
        {
          m_Irp->Tail.Overlay.DriverContext[3] = v135;
          v132->m_CsqContext.Irp = m_Irp;
          v132->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
          v135->m_CsqContext.Type = 1;
        }
        v136 = v5->m_Queue.m_Queue.Blink;
        NewRequest = (FxRequest *)(&m_Irp->Tail.CompletionKey + 6);
        if ( (FxRequest_vtbl *)v136->Flink != p_m_Queue )
        {
          goto LABEL_253;
        }
        m_Irp->Tail.Overlay.ListEntry.Blink = v136;
        NewRequest->__vftable = p_m_Queue;
        v136->Flink = (_LIST_ENTRY *)NewRequest;
        v5->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
        ++v5->m_Queue.m_RequestCount;
        m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64(
          (volatile __int64 *)&m_Irp->CancelRoutine,
          (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( m_Irp->Cancel && _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
        {
          v175 = NewRequest->__vftable;
          if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
          {
            goto LABEL_253;
          }
          v176 = (FxRequest **)m_Irp->Tail.Overlay.ListEntry.Blink;
          if ( *v176 != NewRequest )
          {
            goto LABEL_253;
          }
          *v176 = (FxRequest *)v175;
          v175->~FxObject = (void (__fastcall *)(FxObject *))v176;
          m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
          NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
          --v5->m_Queue.m_RequestCount;
          if ( v132 != (FxRequest *)-120LL )
          {
            v132->m_CsqContext.Irp = 0LL;
          }
          v22 = Request;
          m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
          v130 = -1073741536;
          v177 = v22->__vftable;
          v22->m_IrpQueue = 0LL;
          v177->Release(v22, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
        }
        else
        {
          v22 = Request;
          v130 = 0;
        }
        if ( v130 >= 0 )
        {
          goto LABEL_86;
        }
        v129 = v198[0];
      }
      FxNonPagedObject::Unlock(v5, v129, (unsigned __int8)NewRequest);
      FxRequest::CompleteWithInformation(v22, v130, 0LL);
      v22->Release(v22, (void *)1886220099, 2636, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
      FxNonPagedObject::Lock(v5, v198, v137);
      m_Globals = v204;
      Request = 0LL;
      goto LABEL_6;
    }
    _a2 = v5->m_QueueState;
    if ( (_a2 & 2) == 0 )
    {
      v21 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v5->m_ObjectSize )
      {
        v21 = 0LL;
      }
      WPP_IFR_SF_qL(m_Globals, 3u, 0xDu, 0x31u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v21, _a2);
      v22 = Request;
      if ( !Request )
      {
        goto $Done_1;
      }
      v23 = Request->m_Globals;
      v24 = (FxRequest_vtbl *)&v5->m_Queue;
      v25 = v209;
      v203[0] = v209;
      if ( !v23->FxVerifierOn || (v26 = FxRequest::Vf_VerifyInsertIrpQueue(Request, v23, &v5->m_Queue), v26 >= 0) )
      {
        v27 = _InterlockedExchangeAdd(&v22->m_Refcnt, 1u);
        v28 = Request;
        v29 = v27 + 1;
        if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
        {
          v165 = Request[-1].m_OwnerListEntry2.Blink;
          if ( v165 )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)v165,
              (void *)0x75657551,
              1900,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v29);
          }
        }
        v30 = v28->m_Irp.m_Irp;
        v31 = &v28->120;
        v28->m_IrpQueue = (FxIrpQueue *)v24;
        if ( v28 == (FxRequest *)-120LL )
        {
          v30->Tail.Overlay.DriverContext[3] = v24;
        }
        else
        {
          v30->Tail.Overlay.DriverContext[3] = v31;
          v28->m_CsqContext.Irp = v30;
          v28->m_CsqContext.Csq = (_IO_CSQ *)v24;
          v31->m_CsqContext.Type = 1;
        }
        v32 = v5->m_Queue.m_Queue.Blink;
        NewRequest = (FxRequest *)(&v30->Tail.CompletionKey + 6);
        if ( (FxRequest_vtbl *)v32->Flink != v24 )
        {
          goto LABEL_253;
        }
        v30->Tail.Overlay.ListEntry.Blink = v32;
        NewRequest->__vftable = v24;
        v32->Flink = (_LIST_ENTRY *)NewRequest;
        v5->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
        ++v5->m_Queue.m_RequestCount;
        v30->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64((volatile __int64 *)&v30->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( v30->Cancel && _InterlockedExchange64((volatile __int64 *)&v30->CancelRoutine, 0LL) )
        {
          v178 = NewRequest->__vftable;
          if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
          {
            goto LABEL_253;
          }
          v179 = (FxRequest **)v30->Tail.Overlay.ListEntry.Blink;
          if ( *v179 != NewRequest )
          {
            goto LABEL_253;
          }
          *v179 = (FxRequest *)v178;
          v178->~FxObject = (void (__fastcall *)(FxObject *))v179;
          v30->Tail.Overlay.ListEntry.Blink = &v30->Tail.Overlay.ListEntry;
          NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
          --v5->m_Queue.m_RequestCount;
          if ( v28 != (FxRequest *)-120LL )
          {
            v28->m_CsqContext.Irp = 0LL;
          }
          v22 = Request;
          v30->Tail.Overlay.DriverContext[3] = 0LL;
          v26 = -1073741536;
          v180 = v22->__vftable;
          v22->m_IrpQueue = 0LL;
          v180->Release(v22, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
        }
        else
        {
          v22 = Request;
          v26 = 0;
        }
        if ( v26 >= 0 )
        {
          goto LABEL_86;
        }
        v25 = v203[0];
      }
      FxNonPagedObject::Unlock(v5, v25, (unsigned __int8)NewRequest);
      FxRequest::CompleteWithInformation(v22, v26, 0LL);
      v22->Release(v22, (void *)1886220099, 2636, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
      FxNonPagedObject::Lock(v5, v203, v33);
      m_Globals = v204;
      Request = 0LL;
      goto LABEL_6;
    }
    m_Type = v5->m_Type;
    if ( m_Type != WdfIoQueueDispatchManual )
    {
      if ( m_Type == WdfIoQueueDispatchSequential && v5->m_DriverIoCount > 0 )
      {
        v22 = Request;
        if ( !Request )
        {
          goto $Done_1;
        }
        v54 = Request->m_Globals;
        v55 = (FxRequest_vtbl *)&v5->m_Queue;
        v56 = v209;
        v201[0] = v209;
        if ( v54->FxVerifierOn )
        {
          v57 = FxRequest::Vf_VerifyInsertIrpQueue(Request, v54, &v5->m_Queue);
          if ( v57 < 0 )
          {
            goto LABEL_314;
          }
        }
        v58 = _InterlockedExchangeAdd(&v22->m_Refcnt, 1u);
        v59 = Request;
        v60 = v58 + 1;
        if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
        {
          v162 = Request[-1].m_OwnerListEntry2.Blink;
          if ( v162 )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)v162,
              (void *)0x75657551,
              1900,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v60);
          }
        }
        v61 = v59->m_Irp.m_Irp;
        v62 = &v59->120;
        v59->m_IrpQueue = (FxIrpQueue *)v55;
        if ( v59 == (FxRequest *)-120LL )
        {
          v61->Tail.Overlay.DriverContext[3] = v55;
        }
        else
        {
          v61->Tail.Overlay.DriverContext[3] = v62;
          v59->m_CsqContext.Irp = v61;
          v59->m_CsqContext.Csq = (_IO_CSQ *)v55;
          v62->m_CsqContext.Type = 1;
        }
        v63 = v5->m_Queue.m_Queue.Blink;
        NewRequest = (FxRequest *)(&v61->Tail.CompletionKey + 6);
        if ( (FxRequest_vtbl *)v63->Flink == v55 )
        {
          v61->Tail.Overlay.ListEntry.Blink = v63;
          NewRequest->__vftable = v55;
          v63->Flink = (_LIST_ENTRY *)NewRequest;
          v5->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
          ++v5->m_Queue.m_RequestCount;
          v61->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          _InterlockedExchange64(
            (volatile __int64 *)&v61->CancelRoutine,
            (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
          if ( !v61->Cancel || !_InterlockedExchange64((volatile __int64 *)&v61->CancelRoutine, 0LL) )
          {
            v22 = Request;
            v57 = 0;
            goto LABEL_85;
          }
          v172 = NewRequest->__vftable;
          if ( (FxRequest *)NewRequest->~FxObject == NewRequest )
          {
            v173 = (FxRequest_vtbl **)v61->Tail.Overlay.ListEntry.Blink;
            if ( *v173 == (FxRequest_vtbl *)NewRequest )
            {
              *v173 = v172;
              v172->~FxObject = (void (__fastcall *)(FxObject *))v173;
              v61->Tail.Overlay.ListEntry.Blink = &v61->Tail.Overlay.ListEntry;
              NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
              --v5->m_Queue.m_RequestCount;
              if ( v59 != (FxRequest *)-120LL )
              {
                v59->m_CsqContext.Irp = 0LL;
              }
              v22 = Request;
              v61->Tail.Overlay.DriverContext[3] = 0LL;
              v57 = -1073741536;
              v174 = v22->__vftable;
              v22->m_IrpQueue = 0LL;
              v174->Release(v22, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_85:
              if ( v57 >= 0 )
              {
LABEL_86:
                v22->m_IoQueue = v5;
                if ( v5->m_Queue.m_RequestCount == 1 || v5->m_ForceTransitionFromEmptyWhenAddingNewRequest )
                {
                  FxIoQueue::SetTransitionFromEmpty(v5);
                }
                Request = 0LL;
                goto $Done_1;
              }
              v56 = v201[0];
LABEL_314:
              FxNonPagedObject::Unlock(v5, v56, (unsigned __int8)NewRequest);
              FxRequest::CompleteWithInformation(v22, v57, 0LL);
              v22->Release(
                v22,
                (void *)1886220099,
                2636,
                "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
              FxNonPagedObject::Lock(v5, v201, v193);
              m_Globals = v204;
              Request = 0LL;
              goto LABEL_6;
            }
          }
        }
LABEL_253:
        __fastfail(3u);
      }
      if ( v5->m_Type != WdfIoQueueDispatchParallel || v5->m_DriverIoCount < v5->m_MaxParallelQueuePresentedRequests )
      {
        if ( v5->m_Queue.m_RequestCount > 0 )
        {
          NewRequest = (FxRequest *)&v5->m_Queue;
          for ( i = (FxRequest *)v5->m_Queue.m_Queue.Flink; ; i = *v66 )
          {
            p_m_CompletionRoutine = &i[-1].m_CompletionRoutine;
            if ( i == NewRequest )
            {
              p_m_CompletionRoutine = 0LL;
            }
            if ( !p_m_CompletionRoutine )
            {
              goto LABEL_29;
            }
            v66 = (FxRequest **)&p_m_CompletionRoutine[21];
            if ( _InterlockedExchange64((volatile __int64 *)&p_m_CompletionRoutine[13], 0LL) )
            {
              break;
            }
          }
          v67 = *v66;
          if ( *(FxRequest ***)&(*v66)->m_Type != v66 )
          {
            goto LABEL_253;
          }
          m_Completion = (FxRequest **)p_m_CompletionRoutine[22].m_Completion;
          if ( *m_Completion != (FxRequest *)v66 )
          {
            goto LABEL_253;
          }
          *m_Completion = v67;
          *(_QWORD *)&v67->m_Type = m_Completion;
          p_m_CompletionRoutine[22].m_Completion = (void (__fastcall *)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *))&p_m_CompletionRoutine[21];
          *v66 = (FxRequest *)v66;
          --v5->m_Queue.m_RequestCount;
          v69 = p_m_CompletionRoutine[18].m_Completion;
          if ( *(_DWORD *)v69 == 1 )
          {
            *((_QWORD *)v69 + 1) = 0LL;
          }
          p_m_CompletionRoutine[18].m_Completion = 0LL;
          v70 = *((_QWORD *)v69 - 15);
          v19 = (FxRequest *)((char *)v69 - 120);
          v71 = *(void (__fastcall **)(FxRequest *, __int64, __int64, const char *))(v70 + 16);
          v19->m_IrpQueue = 0LL;
          v71(v19, 1969583441LL, 2062LL, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
          v72 = Request;
          if ( Request )
          {
            v73 = Request->m_Globals;
            v74 = (FxRequest_vtbl *)&v5->m_Queue;
            v75 = v209;
            v202[0] = v209;
            if ( !v73->FxVerifierOn || (v76 = FxRequest::Vf_VerifyInsertIrpQueue(Request, v73, &v5->m_Queue), v76 >= 0) )
            {
              v77 = _InterlockedExchangeAdd(&v72->m_Refcnt, 1u);
              v78 = Request;
              v79 = v77 + 1;
              if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
              {
                v161 = Request[-1].m_OwnerListEntry2.Blink;
                if ( v161 )
                {
                  FxTagTracker::UpdateTagHistory(
                    (FxTagTracker *)v161,
                    (void *)0x75657551,
                    1900,
                    "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                    TagAddRef,
                    v79);
                }
              }
              v80 = v78->m_Irp.m_Irp;
              v81 = &v78->120;
              v78->m_IrpQueue = (FxIrpQueue *)v74;
              if ( v78 == (FxRequest *)-120LL )
              {
                v80->Tail.Overlay.DriverContext[3] = v74;
              }
              else
              {
                v80->Tail.Overlay.DriverContext[3] = v81;
                v78->m_CsqContext.Irp = v80;
                v78->m_CsqContext.Csq = (_IO_CSQ *)v74;
                v81->m_CsqContext.Type = 1;
              }
              v82 = v5->m_Queue.m_Queue.Blink;
              NewRequest = (FxRequest *)(&v80->Tail.CompletionKey + 6);
              if ( (FxRequest_vtbl *)v82->Flink != v74 )
              {
                goto LABEL_253;
              }
              v80->Tail.Overlay.ListEntry.Blink = v82;
              NewRequest->__vftable = v74;
              v82->Flink = (_LIST_ENTRY *)NewRequest;
              v5->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
              ++v5->m_Queue.m_RequestCount;
              v80->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              _InterlockedExchange64(
                (volatile __int64 *)&v80->CancelRoutine,
                (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
              if ( v80->Cancel && _InterlockedExchange64((volatile __int64 *)&v80->CancelRoutine, 0LL) )
              {
                v169 = NewRequest->__vftable;
                if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
                {
                  goto LABEL_253;
                }
                v170 = (FxRequest **)v80->Tail.Overlay.ListEntry.Blink;
                if ( *v170 != NewRequest )
                {
                  goto LABEL_253;
                }
                *v170 = (FxRequest *)v169;
                v169->~FxObject = (void (__fastcall *)(FxObject *))v170;
                v80->Tail.Overlay.ListEntry.Blink = &v80->Tail.Overlay.ListEntry;
                NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
                --v5->m_Queue.m_RequestCount;
                if ( v78 != (FxRequest *)-120LL )
                {
                  v78->m_CsqContext.Irp = 0LL;
                }
                v72 = Request;
                v80->Tail.Overlay.DriverContext[3] = 0LL;
                v76 = -1073741536;
                v171 = v72->__vftable;
                v72->m_IrpQueue = 0LL;
                v171->Release(v72, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
              }
              else
              {
                v72 = Request;
                v76 = 0;
              }
              if ( v76 >= 0 )
              {
                v72->m_IoQueue = v5;
                if ( v5->m_Queue.m_RequestCount == 1 || v5->m_ForceTransitionFromEmptyWhenAddingNewRequest )
                {
                  FxIoQueue::SetTransitionFromEmpty(v5);
                }
                goto LABEL_128;
              }
              v75 = v202[0];
            }
            FxNonPagedObject::Unlock(v5, v75, (unsigned __int8)NewRequest);
            FxRequest::CompleteWithInformation(v72, v76, 0LL);
            v72->Release(
              v72,
              (void *)1886220099,
              2636,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            FxNonPagedObject::Lock(v5, v202, v194);
            goto LABEL_128;
          }
        }
        else
        {
LABEL_29:
          v19 = Request;
          if ( !Request )
          {
            goto $Done_1;
          }
          Request->m_IoQueue = v5;
          v83 = v5->m_IsDevicePowerPolicyOwner == 0;
          v5->m_TransitionFromEmpty = 1;
          v5->m_ForceTransitionFromEmptyWhenAddingNewRequest = 0;
          if ( !v83 && v5->m_PowerManaged && !v5->m_PowerReferenced )
          {
            v84 = *(_QWORD *)(*(_QWORD *)&v5->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            if ( v84 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)(v84 + 748), 11, 5);
            }
            v85 = *(_QWORD *)(*(_QWORD *)&v5->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v85 + 16));
            v87 = *(_BYTE *)(v85 + 224);
            v88 = v86;
            v197 = v86;
            if ( (v87 & 0x10) != 0 )
            {
              v93 = -1073741101;
            }
            else if ( (v87 & 0x20) != 0 )
            {
              v89 = *(unsigned __int8 *)(v85 + 225);
              v8 = ++*(_DWORD *)(v85 + 24);
              v90 = *(_QWORD *)(v85 + 624);
              *(_DWORD *)(v85 + 4 * v89 + 232) = 512;
              LOBYTE(v89) = *(_BYTE *)(v85 + 225) + 1;
              v205 = v8;
              *(_BYTE *)(v85 + 225) = v89 & 7;
              for ( j = 0LL;
                    (unsigned int)j < FxPowerIdleMachine::m_StateTable[*(int *)(v85 + 228) - 1].TargetStatesCount;
                    j = (unsigned int)(j + 1) )
              {
                v92 = &FxPowerIdleMachine::m_StateTable[*(int *)(v85 + 228) - 1].TargetStates[j];
                if ( v92->PowerIdleEvent == PowerIdleEventIoIncrement )
                {
                  v138 = v92->PowerIdleState;
                  if ( v138 != 35 )
                  {
                    do
                    {
                      v139 = *(_QWORD *)(v90 + 96);
                      v140 = (const void *)(v139 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      if ( !*(_WORD *)(v139 + 10) )
                      {
                        v140 = 0LL;
                      }
                      WPP_IFR_SF_qqLL(
                        *(_FX_DRIVER_GLOBALS **)(v90 + 16),
                        4u,
                        0x15u,
                        0x11u,
                        (_GUID *)WPP_PowerIdleStateMachine_cpp_Traceguids,
                        v140,
                        *(const void **)(v139 + 144),
                        v138,
                        *(_DWORD *)(v85 + 228));
                      *(_DWORD *)(v85 + 4LL * *(unsigned __int8 *)(v85 + 226) + 264) = v138;
                      v141 = *(_BYTE *)(v85 + 226) + 1;
                      *(_DWORD *)(v85 + 228) = v138;
                      *(_BYTE *)(v85 + 226) = v141 & 7;
                      v142 = FxPowerIdleMachine::m_StateTable[(int)v138 - 1].StateFunc;
                      if ( !v142 )
                      {
                        break;
                      }
                      v138 = v142((FxPowerIdleMachine *)v85);
                    }
                    while ( v138 != 35 );
                    v5 = this;
                    v88 = v197;
                    v8 = v205;
                  }
                  break;
                }
              }
              v93 = 259;
              if ( KeReadStateEvent((PRKEVENT)(v85 + 192)) )
              {
                v93 = 0;
              }
            }
            else
            {
              v93 = -1073741101;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v85 + 16), v88);
            v94 = *(FxTagTracker **)(v85 + 32);
            if ( v94 && (!v93 || v93 == 259) )
            {
              _a1 = v8;
              v8 = 0;
              FxTagTracker::UpdateTagHistory(v94, 0LL, 0, 0LL, TagAddRef, _a1);
            }
            else
            {
              v8 = 0;
            }
            if ( v93 >= 0 )
            {
              v5->m_PowerReferenced = 1;
            }
          }
LABEL_128:
          Request = 0LL;
        }
        p_m_OwnerListEntry2 = &v19->m_OwnerListEntry2;
        ++v5->m_DriverIoCount;
        v96 = v5->m_DriverOwned.Blink;
        if ( v96->Flink == &v5->m_DriverOwned )
        {
          p_m_OwnerListEntry2->Flink = &v5->m_DriverOwned;
          v19->m_OwnerListEntry2.Blink = v96;
          v96->Flink = p_m_OwnerListEntry2;
          v5->m_DriverOwned.Blink = p_m_OwnerListEntry2;
          if ( SLOBYTE(v5->m_ObjectFlags) < 0
            && (v155 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
          {
            FxVerifierLock::Unlock(v155, v209, (unsigned __int8)NewRequest);
            v97 = &v5->m_NPLock.m_Lock;
          }
          else
          {
            v97 = &v5->m_NPLock.m_Lock;
            KeReleaseSpinLock(&v5->m_NPLock.m_Lock, v209);
          }
          FxIoQueue::DispatchRequestToDriver(v5, v19, v98);
          if ( SLOBYTE(v5->m_ObjectFlags) >= 0
            || (v154 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized) == 0LL )
          {
            v99 = KeAcquireSpinLockRaiseToDpc(v97);
            m_Globals = v204;
            v209 = v99;
            goto LABEL_6;
          }
          goto LABEL_220;
        }
        goto LABEL_253;
      }
      if ( (int)FxIoQueue::InsertNewRequest(v5, &Request, v209) >= 0 )
      {
        goto $Done_1;
      }
      goto LABEL_7;
    }
    v34 = Request;
    if ( !Request )
    {
      goto LABEL_48;
    }
    v115 = Request->m_Globals;
    v116 = (FxRequest_vtbl *)&v5->m_Queue;
    v117 = v209;
    v199[0] = v209;
    if ( !v115->FxVerifierOn || (v118 = FxRequest::Vf_VerifyInsertIrpQueue(Request, v115, &v5->m_Queue), v118 >= 0) )
    {
      v119 = _InterlockedExchangeAdd(&v34->m_Refcnt, 1u);
      v120 = Request;
      v121 = v119 + 1;
      if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
      {
        v157 = Request[-1].m_OwnerListEntry2.Blink;
        if ( v157 )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)v157,
            (void *)0x75657551,
            1900,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            v121);
        }
      }
      v122 = v120->m_Irp.m_Irp;
      v123 = &v120->120;
      v120->m_IrpQueue = (FxIrpQueue *)v116;
      if ( v120 == (FxRequest *)-120LL )
      {
        v122->Tail.Overlay.DriverContext[3] = v116;
      }
      else
      {
        v122->Tail.Overlay.DriverContext[3] = v123;
        v120->m_CsqContext.Irp = v122;
        v120->m_CsqContext.Csq = (_IO_CSQ *)v116;
        v123->m_CsqContext.Type = 1;
      }
      v124 = v5->m_Queue.m_Queue.Blink;
      NewRequest = (FxRequest *)(&v122->Tail.CompletionKey + 6);
      if ( (FxRequest_vtbl *)v124->Flink != v116 )
      {
        goto LABEL_253;
      }
      v122->Tail.Overlay.ListEntry.Blink = v124;
      NewRequest->__vftable = v116;
      v124->Flink = (_LIST_ENTRY *)NewRequest;
      v5->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
      ++v5->m_Queue.m_RequestCount;
      v122->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      _InterlockedExchange64((volatile __int64 *)&v122->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
      if ( v122->Cancel && _InterlockedExchange64((volatile __int64 *)&v122->CancelRoutine, 0LL) )
      {
        v166 = NewRequest->__vftable;
        if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
        {
          goto LABEL_253;
        }
        v167 = (FxRequest **)v122->Tail.Overlay.ListEntry.Blink;
        if ( *v167 != NewRequest )
        {
          goto LABEL_253;
        }
        *v167 = (FxRequest *)v166;
        v166->~FxObject = (void (__fastcall *)(FxObject *))v167;
        v122->Tail.Overlay.ListEntry.Blink = &v122->Tail.Overlay.ListEntry;
        NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
        --v5->m_Queue.m_RequestCount;
        if ( v120 != (FxRequest *)-120LL )
        {
          v120->m_CsqContext.Irp = 0LL;
        }
        v34 = Request;
        v122->Tail.Overlay.DriverContext[3] = 0LL;
        v125 = -1073741536;
        v168 = v34->__vftable;
        v34->m_IrpQueue = 0LL;
        v168->Release(v34, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      }
      else
      {
        v34 = Request;
        v125 = 0;
      }
      v118 = v125;
      if ( v125 >= 0 )
      {
        v34->m_IoQueue = v5;
        if ( v5->m_Queue.m_RequestCount == 1 || v5->m_ForceTransitionFromEmptyWhenAddingNewRequest )
        {
          FxIoQueue::SetTransitionFromEmpty(v5);
          v118 = v125;
        }
        goto LABEL_160;
      }
      v117 = v199[0];
    }
    FxNonPagedObject::Unlock(v5, v117, (unsigned __int8)NewRequest);
    FxRequest::CompleteWithInformation(v34, v118, 0LL);
    v34->Release(v34, (void *)1886220099, 2636, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    FxNonPagedObject::Lock(v5, v199, v191);
LABEL_160:
    v126 = v118 < 0;
    Request = 0LL;
    m_Globals = v204;
    p_m_CanceledOnQueueList = &v5->m_CanceledOnQueueList;
    p_m_Cancelled = &v5->m_Cancelled;
    if ( !v126 )
    {
LABEL_48:
      if ( v5->m_ReadyNotify.Method && v5->m_TransitionFromEmpty )
      {
        m_ReadyNotify = v5->m_ReadyNotify;
        v36 = v5->m_ObjectFlags;
        v37 = v5->m_Globals;
        m_ReadyNotifyContext = v5->m_ReadyNotifyContext;
        v5->m_TransitionFromEmpty = 0;
        v207 = m_ReadyNotify;
        if ( v36 < 0 && (v159 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
        {
          FxVerifierLock::Unlock(v159, v209, (unsigned __int8)NewRequest);
        }
        else
        {
          KeReleaseSpinLock(&v5->m_NPLock.m_Lock, v209);
        }
        Method = v207.Method;
        if ( v207.Method )
        {
          m_CallbackLock = v207.m_CallbackLock;
          v42 = (unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL;
          v200[0] = 0;
          if ( !v5->m_ObjectSize )
          {
            v42 = 0LL;
          }
          if ( v207.m_CallbackLock )
          {
            v207.m_CallbackLock->Lock(v207.m_CallbackLock, (unsigned __int8 *)v200);
          }
          Method((WDFQUEUE__ *)v42, m_ReadyNotifyContext);
          if ( m_CallbackLock )
          {
            m_CallbackLock->Unlock(m_CallbackLock, v200[0]);
          }
        }
        else if ( v37->FxVerifierOn )
        {
          v192 = (const void *)((unsigned __int64)v5 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v5->m_ObjectSize )
          {
            v192 = 0LL;
          }
          WPP_IFR_SF_q(v37, 2u, 0xDu, 0x53u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v192);
          FxVerifierDbgBreakPoint(v37);
        }
        if ( SLOBYTE(v5->m_ObjectFlags) >= 0
          || (v154 = *(FxVerifierLock **)&v5[-1].m_PowerIdle.m_DbgFlagIsInitialized) == 0LL )
        {
          v43 = KeAcquireSpinLockRaiseToDpc(&v5->m_NPLock.m_Lock);
          m_Globals = v204;
          v209 = v43;
          goto LABEL_6;
        }
LABEL_220:
        FxVerifierLock::Lock(v154, &v209, v39);
        m_Globals = v204;
        goto LABEL_6;
      }
$Done_1:
      --v5->m_Dispatching;
      if ( SLOBYTE(v5->m_ObjectFlags) >= 0 )
      {
        goto LABEL_31;
      }
      goto LABEL_73;
    }
  }
  v158 = v209;
  v5->m_Deleted = 1;
  FxNonPagedObject::Unlock(v5, v158, (unsigned __int8)NewRequest);
  KeSetEvent(&v5->m_FinishDisposing.m_Event, 0, 0);
  return 1;
}
