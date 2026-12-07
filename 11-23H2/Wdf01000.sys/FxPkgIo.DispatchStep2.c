/*
 * XREFs of ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 * Callers:
 *     ?Send@FxIoTargetSelf@@UEAAXPEAU_IRP@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 *     ?DispatchToInCallerContextCallback@FxPkgIo@@QEAAJPEAVFxIoInCallerContext@@PEAVFxRequest@@PEAU_IRP@@@Z
 *     ?FreeRequest@FxRequest@@QEAAXXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?GetReservedRequest@FxIoQueue@@QEAAJPEAU_IRP@@PEAPEAVFxRequest@@@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgIo::DispatchStep2(
        FxPkgIo *this,
        _IRP *Irp,
        FxIoInCallerContext *IoInCallerCtx,
        FxIoQueue *Queue)
{
  char v4; // r13
  bool v9; // r15
  FxCxDeviceInfo *m_CxDeviceInfo; // rdx
  _WDF_OBJECT_ATTRIBUTES *p_RequestAttributes; // rdx
  int v12; // eax
  unsigned __int8 v13; // r8
  FxRequest *v14; // rsi
  int _a1; // ebx
  int ReservedRequest; // eax
  int v17; // eax
  WDFQUEUE__ *ObjectHandleUnchecked; // rax
  WDFREQUEST__ *v19; // r8
  FxRequest *request; // [rsp+60h] [rbp+8h] BYREF

  request = 0LL;
  v4 = 0;
  v9 = Queue && Queue->m_SupportForwardProgress;
  if ( KeGetCurrentIrql() <= 1u )
  {
    KeEnterCriticalRegion();
    v4 = 1;
  }
  if ( Queue && (m_CxDeviceInfo = Queue->m_CxDeviceInfo) != 0LL )
  {
    p_RequestAttributes = &m_CxDeviceInfo->RequestAttributes;
  }
  else
  {
    p_RequestAttributes = (_WDF_OBJECT_ATTRIBUTES *)&this->m_DeviceBase[2].m_ExecutionLevel;
  }
  v12 = FxRequest::_CreateForPackage(this->m_Device, p_RequestAttributes, Irp, &request);
  v14 = request;
  _a1 = v12;
  if ( v9 )
  {
    if ( v12 < 0 )
    {
LABEL_16:
      if ( this->m_Filter && !Queue )
      {
        goto $CompleteIrp;
      }
      if ( !v9 )
      {
        WPP_IFR_SF_D(this->m_Globals, 2u, 0xDu, 0x10u, WPP_FxPkgIo_cpp_Traceguids, _a1);
        goto $CompleteIrp;
      }
LABEL_19:
      ReservedRequest = FxIoQueue::GetReservedRequest(Queue, Irp, &request);
      _a1 = ReservedRequest;
      if ( ReservedRequest == 259 )
      {
        goto $IrpIsGone;
      }
      if ( ReservedRequest >= 0 )
      {
        v14 = request;
        goto LABEL_22;
      }
$CompleteIrp:
      Irp->IoStatus.Information = 0LL;
      Irp->IoStatus.Status = _a1;
      IofCompleteRequest(Irp, 0);
      goto $IrpIsGone;
    }
    if ( (this->m_Globals->FxEnhancedVerifierOptions & 0xF0000) == 0 )
    {
LABEL_29:
      if ( !Queue->m_FwdProgContext->m_IoResourcesAllocate.Method )
      {
        goto LABEL_22;
      }
      v14->m_Presented = 1;
      FxObject::GetObjectHandleUnchecked(v14);
      ObjectHandleUnchecked = (WDFQUEUE__ *)FxObject::GetObjectHandleUnchecked(Queue);
      if ( Queue->m_FwdProgContext->m_IoResourcesAllocate.Method(ObjectHandleUnchecked, v19) >= 0 )
      {
        goto LABEL_22;
      }
      FxRequest::FreeRequest(v14);
      request = 0LL;
      goto LABEL_19;
    }
    _a1 = FxPkgIo::VerifierFreeRequestToTestForwardProgess(this, request);
  }
  if ( _a1 < 0 )
  {
    goto LABEL_16;
  }
  if ( v9 )
  {
    goto LABEL_29;
  }
LABEL_22:
  if ( IoInCallerCtx && IoInCallerCtx->m_Method && !v14->m_Reserved )
  {
    v14->m_InternalContext = Queue;
    v17 = FxPkgIo::DispatchToInCallerContextCallback(this, IoInCallerCtx, v14, Irp);
  }
  else
  {
    v17 = FxIoQueue::QueueRequest(Queue, v14, v13);
  }
  _a1 = v17;
$IrpIsGone:
  if ( v4 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)_a1;
}
