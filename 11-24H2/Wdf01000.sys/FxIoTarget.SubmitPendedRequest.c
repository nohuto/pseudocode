/*
 * XREFs of ?SubmitPendedRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?Start@FxIoTarget@@UEAAJXZ
 *     ?Start@FxUsbDevice@@MEAAJXZ
 * Callees:
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?HandleFailedResubmit@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?Submit@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

void __fastcall FxIoTarget::SubmitPendedRequest(FxIoTarget *this, FxRequestBase *Request)
{
  char v4; // bp
  unsigned __int8 v5; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int64 v7; // rdx
  FxRequestBase *_a1; // rax
  _FX_DRIVER_GLOBALS *v9; // rcx
  unsigned __int64 v10; // r9
  FxRequestBase *v11; // rax

  v4 = FxIoTarget::Submit(this, Request, 0LL, 0);
  if ( (v4 & 1) != 0 )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      v7 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      _a1 = Request;
      if ( !Request->m_ObjectSize )
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        _a1 = (FxRequestBase *)v7;
      }
      WPP_IFR_SF_qq(m_Globals, 5u, 0xEu, 0xCu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1, Request->m_Irp.m_Irp);
    }
    this->Send(this, Request->m_Irp.m_Irp);
  }
  if ( (v4 & 3) != 0 )
  {
    FxIoTarget::DecrementIoCount(this);
    Request->Release(Request, this, 263, "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
  }
  else
  {
    v9 = this->m_Globals;
    if ( v9->FxVerboseOn )
    {
      v10 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v11 = Request;
      if ( !Request->m_ObjectSize )
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v11 = (FxRequestBase *)v10;
      }
      WPP_IFR_SF_qqd(
        v9,
        5u,
        0xEu,
        0xDu,
        (_GUID *)WPP_FxIoTarget_cpp_Traceguids,
        v11,
        Request->m_Irp.m_Irp,
        Request->m_Irp.m_Irp->IoStatus.Status);
    }
    Request->m_Irp.m_Irp->IoStatus.Information = 0LL;
    FxIoTarget::HandleFailedResubmit(this, Request, v5);
  }
}
