/*
 * XREFs of ?Unlock@FxVerifierLock@@QEAAXEE@Z
 * Callers:
 *     ?_DestroyFileObject@FxFileObject@@SAXPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@@Z
 *     ?_GetFileObjectFromWdm@FxFileObject@@SAJPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@PEAPEAV1@@Z
 *     ?_IrpCancelForDriver@FxIoQueue@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 *     ?_QueryAllData@FxWmiIrpHandler@@CAJPEAV1@PEAU_IRP@@PEAVFxWmiProvider@@PEAVFxWmiInstance@@@Z
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDispatchRequestsFromWorkerThread@FxIoQueue@@QEAAXXZ
 *     ?Dispatch@FxWmiIrpHandler@@UEAAJPEAU_IRP@@@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?Dispose@FxWorkItem@@UEAAEXZ
 *     ?Enqueue@FxWorkItem@@QEAAXXZ
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 *     ?FlushAllQueuesByFileObject@FxPkgIo@@QEAAJPEAU_FILE_OBJECT@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?GetDeviceControlOutputMemoryObject@FxRequest@@QEAAJPEAPEAVIFxMemory@@PEAPEAXPEA_K@Z
 *     ?GetMemoryObject@FxRequest@@QEAAJPEAPEAVIFxMemory@@PEAPEAXPEA_K@Z
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     ?OnCleanup@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 *     ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 *     ?RequestCompletedCallback@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 *     ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 *     ?Submit@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?Unlock@FxCallbackMutexLock@@UEAAXE@Z
 *     ?Unlock@FxCallbackSpinLock@@UEAAXE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?WorkItemHandler@FxSystemWorkItem@@AEAAXXZ
 *     ?WorkItemHandler@FxWorkItem@@AEAAXXZ
 *     imp_WdfCollectionAdd
 *     imp_WdfCollectionGetCount
 *     imp_WdfCollectionGetFirstItem
 *     imp_WdfCollectionGetItem
 *     imp_WdfCollectionRemove
 *     imp_WdfCollectionRemoveItem
 *     imp_WdfDeviceGetFileObject
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestForwardToParentDeviceIoQueue
 *     imp_WdfRequestGetFileObject
 *     imp_WdfRequestMarkCancelableEx
 *     imp_WdfRequestSend
 *     imp_WdfRequestUnmarkCancelable
 *     imp_WdfTimerStart
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetThreadTableEntry@FxVerifierLock@@SAPEAUFxVerifierThreadTableEntry@@PEAU_KTHREAD@@PEAV1@E@Z
 *     ?ReleaseOrReplaceThreadTableEntry@FxVerifierLock@@SAXPEAU_KTHREAD@@PEAV1@@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqq
 */

void __fastcall FxVerifierLock::Unlock(FxVerifierLock *this, KIRQL PreviousIrql, unsigned __int8 a3)
{
  struct _KTHREAD *_a1; // r14
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  KIRQL v7; // r13
  _LIST_ENTRY **ThreadTableEntry; // rax
  _LIST_ENTRY **_a2; // rsi
  unsigned __int64 *p_m_Lock; // rcx
  FxVerifierLock *v11; // rcx
  FxVerifierLock *j; // rbp
  unsigned __int16 v13; // r9
  FxVerifierLock *i; // rbp
  _LARGE_INTEGER sleepTime; // [rsp+70h] [rbp+8h] BYREF

  _a1 = KeGetCurrentThread();
  m_Globals = this->m_Globals;
  if ( _a1 != this->m_OwningThread )
  {
    WPP_IFR_SF_qqq(
      m_Globals,
      2u,
      0x12u,
      0xBu,
      (_GUID *)WPP_FxVerifierLock_cpp_Traceguids,
      _a1,
      this,
      this->m_ParentObject);
    FxVerifierDbgBreakPoint(m_Globals);
    return;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&m_Globals->ThreadTableLock.m_Lock);
  ThreadTableEntry = FxVerifierLock::GetThreadTableEntry(this->m_OwningThread, this, 1u);
  _a2 = ThreadTableEntry;
  if ( !ThreadTableEntry )
  {
    WPP_IFR_SF_q(m_Globals, 2u, 0x12u, 0xCu, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids, _a1);
    p_m_Lock = &m_Globals->ThreadTableLock.m_Lock;
    goto LABEL_32;
  }
  if ( !this->m_UseMutex )
  {
    if ( !ThreadTableEntry[2] )
    {
      WPP_IFR_SF_(m_Globals, 2u, 0x12u, 0xFu, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids);
      WPP_IFR_SF_qq(m_Globals, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids, this, _a2);
      FxVerifierDbgBreakPoint(m_Globals);
      this->m_OwningThread = 0LL;
      KeReleaseSpinLock(&m_Globals->ThreadTableLock.m_Lock, v7);
      goto LABEL_18;
    }
    v11 = (FxVerifierLock *)ThreadTableEntry[2];
    if ( v11 == this )
    {
      ThreadTableEntry[2] = (_LIST_ENTRY *)this->m_OwnedLink;
      goto LABEL_23;
    }
    for ( i = v11->m_OwnedLink; i; i = i->m_OwnedLink )
    {
      if ( i == this )
      {
LABEL_15:
        v11->m_OwnedLink = this->m_OwnedLink;
        this->m_OwnedLink = 0LL;
        FxVerifierLock::ReleaseOrReplaceThreadTableEntry((unsigned __int64)_a1, this);
        goto LABEL_31;
      }
      v11 = i;
    }
    v13 = 18;
LABEL_30:
    WPP_IFR_SF_qqq(
      m_Globals,
      2u,
      0x12u,
      v13,
      (_GUID *)WPP_FxVerifierLock_cpp_Traceguids,
      this,
      ThreadTableEntry,
      this->m_OwningThread);
    FxVerifierDbgBreakPoint(m_Globals);
    goto LABEL_31;
  }
  if ( !ThreadTableEntry[1] )
  {
    WPP_IFR_SF_(m_Globals, 2u, 0x12u, 0xDu, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids);
    WPP_IFR_SF_qq(m_Globals, 2u, 0x12u, 0xEu, (_GUID *)WPP_FxVerifierLock_cpp_Traceguids, this, _a2);
    FxVerifierDbgBreakPoint(m_Globals);
    this->m_OwningThread = 0LL;
    KeReleaseSpinLock(&m_Globals->ThreadTableLock.m_Lock, v7);
LABEL_33:
    ExReleaseFastMutexUnsafe(&this->m_Mutex.m_Lock);
    KeLeaveCriticalRegion();
    return;
  }
  v11 = (FxVerifierLock *)ThreadTableEntry[1];
  if ( v11 != this )
  {
    for ( j = v11->m_OwnedLink; j; j = j->m_OwnedLink )
    {
      if ( j == this )
      {
        goto LABEL_15;
      }
      v11 = j;
    }
    v13 = 17;
    goto LABEL_30;
  }
  ThreadTableEntry[1] = (_LIST_ENTRY *)this->m_OwnedLink;
LABEL_23:
  this->m_OwnedLink = 0LL;
  FxVerifierLock::ReleaseOrReplaceThreadTableEntry((unsigned __int64)_a1, this);
LABEL_31:
  p_m_Lock = &m_Globals->ThreadTableLock.m_Lock;
LABEL_32:
  this->m_OwningThread = 0LL;
  KeReleaseSpinLock(p_m_Lock, v7);
  if ( this->m_UseMutex )
  {
    goto LABEL_33;
  }
LABEL_18:
  KeReleaseSpinLock(&this->m_Lock.m_Lock, PreviousIrql);
  if ( !KeGetCurrentIrql() )
  {
    sleepTime.QuadPart = 0LL;
    KeDelayExecutionThread(0, 1u, &sleepTime);
  }
}
