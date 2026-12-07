/*
 * XREFs of ?Cancel@FxRequestBase@@QEAAEXZ
 * Callers:
 *     ?_CancelSentRequests@FxIoTarget@@KAXPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?CancelRepeaters@FxUsbPipeContinuousReader@@QEAAXXZ
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     ?TimerCallback@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     imp_WdfRequestCancelSentRequest
 * Callees:
 *     ?CompleteCanceledRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqq
 */

BOOLEAN __fastcall FxRequestBase::Cancel(FxRequestBase *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  signed __int32 m_IrpCompletionReferenceCount; // eax
  signed __int32 v4; // ecx
  signed __int32 v5; // edx
  BOOLEAN v6; // al
  unsigned __int8 v7; // r8
  BOOLEAN v8; // di
  _FX_DRIVER_GLOBALS *v9; // rcx
  _FX_DRIVER_GLOBALS *v10; // rcx
  _FX_DRIVER_GLOBALS *v11; // rcx

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0xFu, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, this);
  }
  this->m_Canceled = 1;
  m_IrpCompletionReferenceCount = this->m_IrpCompletionReferenceCount;
  while ( m_IrpCompletionReferenceCount > 0 )
  {
    v4 = m_IrpCompletionReferenceCount;
    v5 = m_IrpCompletionReferenceCount + 1;
    m_IrpCompletionReferenceCount = _InterlockedCompareExchange(
                                      &this->m_IrpCompletionReferenceCount,
                                      m_IrpCompletionReferenceCount + 1,
                                      m_IrpCompletionReferenceCount);
    if ( v4 == m_IrpCompletionReferenceCount )
    {
      goto LABEL_6;
    }
  }
  v5 = m_IrpCompletionReferenceCount;
LABEL_6:
  if ( v5 )
  {
    v6 = IoCancelIrp(this->m_Irp.m_Irp);
    v8 = v6;
    v9 = this->m_Globals;
    if ( v9->FxVerboseOn )
    {
      WPP_IFR_SF_qqd(v9, 5u, 0xDu, 0x10u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, this, this->m_Irp.m_Irp, v6);
    }
    if ( _InterlockedExchangeAdd(&this->m_IrpCompletionReferenceCount, 0xFFFFFFFF) == 1 )
    {
      v10 = this->m_Globals;
      if ( v10->FxVerboseOn )
      {
        WPP_IFR_SF_qqq(
          v10,
          5u,
          0xDu,
          0x11u,
          (_GUID *)WPP_FxRequestBase_cpp_Traceguids,
          this,
          this->m_Irp.m_Irp,
          this->m_Target);
      }
      FxIoTarget::CompleteCanceledRequest(this->m_Target, this, v7);
    }
  }
  else
  {
    v11 = this->m_Globals;
    if ( v11->FxVerboseOn )
    {
      WPP_IFR_SF_q(v11, 5u, 0xDu, 0x12u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, this);
    }
    return 0;
  }
  return v8;
}
