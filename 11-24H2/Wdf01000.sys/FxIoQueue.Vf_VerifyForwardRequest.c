/*
 * XREFs of ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 * Callers:
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsNotCancelable@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxIoQueue::Vf_VerifyForwardRequest(
        FxIoQueue *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxIoQueue *pDestQueue,
        FxRequest *pRequest)
{
  char m_ObjectFlags; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v10; // r15
  int IsDriverOwned; // edi
  unsigned __int8 v12; // r8
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // rsi
  FxDeviceBase *m_DeviceBase; // rcx
  unsigned __int16 v17; // ax
  const void *v18; // rcx
  unsigned __int8 irql; // [rsp+88h] [rbp+20h] BYREF

  m_ObjectFlags = pRequest->m_ObjectFlags;
  irql = 0;
  if ( m_ObjectFlags < 0 && (Flink = pRequest[-1].m_ForwardProgressList.Flink) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)Flink, &irql, (unsigned __int8)pDestQueue);
    v10 = irql;
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&pRequest->m_NPLock.m_Lock);
  }
  IsDriverOwned = FxRequest::VerifyRequestIsDriverOwned(pRequest, FxDriverGlobals);
  if ( IsDriverOwned >= 0 )
  {
    if ( FxDriverGlobals->FxVerifierOn )
    {
      IsDriverOwned = FxRequest::Vf_VerifyRequestIsNotCancelable(pRequest, FxDriverGlobals);
    }
    else
    {
      IsDriverOwned = 0;
    }
  }
  FxNonPagedObject::Unlock(pRequest, v10, v12);
  if ( IsDriverOwned >= 0 )
  {
    if ( pDestQueue == this )
    {
      m_ObjectSize = this->m_ObjectSize;
      _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_qd(FxDriverGlobals, 2u, 0xDu, 0x25u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, _a1, -1073741808);
LABEL_14:
      FxVerifierDbgBreakPoint(FxDriverGlobals);
      return 3221225488LL;
    }
    m_DeviceBase = pDestQueue->m_DeviceBase;
    if ( this->m_DeviceBase != m_DeviceBase )
    {
      v17 = m_DeviceBase->m_ObjectSize;
      v18 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v17 )
      {
        v18 = 0LL;
      }
      WPP_IFR_SF_q(FxDriverGlobals, 2u, 0xDu, 0x26u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v18);
      goto LABEL_14;
    }
  }
  return (unsigned int)IsDriverOwned;
}
