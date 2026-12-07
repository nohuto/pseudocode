/*
 * XREFs of ??1FxSyncRequest@@UEAA@XZ
 * Callers:
 *     ??_GFxSyncRequest@@UEAAPEAXI@Z
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 *     ?CyclePort@FxUsbDevice@@QEAAJXZ
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     ?Reset@FxUsbPipe@@QEAAJXZ
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetDeviceSendUrbSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeResetSynchronously
 *     imp_WdfUsbTargetPipeSendUrbSynchronously
 * Callees:
 *     ??1FxRequestBase@@MEAA@XZ
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     WPP_IFR_SF_qq
 */

void __fastcall FxSyncRequest::~FxSyncRequest(FxSyncRequest *this)
{
  signed __int32 v2; // edi
  FxSyncRequest *m_TrueRequest; // rax
  _LIST_ENTRY *Flink; // rcx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _FX_DRIVER_GLOBALS *v6; // rcx

  this->__vftable = (FxSyncRequest_vtbl *)FxSyncRequest::`vftable';
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    Flink = this[-1].m_DestroyedEvent.m_Event.m_Event.Header.WaitListHead.Flink;
    if ( Flink )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)Flink,
        0LL,
        129,
        "minkernel\\wdf\\framework\\shared\\core\\fxsyncrequest.cpp",
        TagRelease,
        this->m_Refcnt - 1);
    }
  }
  v2 = _InterlockedDecrement(&this->m_Refcnt);
  if ( !v2 )
  {
    FxObject::FinalRelease(this);
  }
  m_TrueRequest = (FxSyncRequest *)this->m_TrueRequest;
  if ( m_TrueRequest != this )
  {
    if ( !this->m_ClearContextOnDestroy )
    {
      goto LABEL_9;
    }
    m_TrueRequest->m_RequestContext = 0LL;
    this->m_TrueRequest->m_RequestBaseFlags &= ~0x10u;
  }
  if ( this->m_ClearContextOnDestroy )
  {
    this->m_RequestContext = 0LL;
  }
LABEL_9:
  if ( v2 )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0xAu, (_GUID *)WPP_FxSyncRequest_cpp_Traceguids, this, &this->m_DestroyedEvent);
    }
    FxCREvent::EnterCRAndWaitAndLeave(&this->m_DestroyedEvent);
    v6 = this->m_Globals;
    if ( v6->FxVerboseOn )
    {
      WPP_IFR_SF_qq(v6, 5u, 0xDu, 0xBu, (_GUID *)WPP_FxSyncRequest_cpp_Traceguids, this, &this->m_DestroyedEvent);
    }
  }
  FxRequestBase::~FxRequestBase(this);
}
