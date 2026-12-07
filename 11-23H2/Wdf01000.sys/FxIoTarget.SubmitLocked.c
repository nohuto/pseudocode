/*
 * XREFs of ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 * Callers:
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?Submit@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?PendRequestLocked@FxIoTarget@@IEAAJPEAVFxRequestBase@@@Z
 *     ?SetCompletionRoutineEx@FxIrp@@QEAAXPEAU_DEVICE_OBJECT@@P6AJ0PEAU_IRP@@PEAX@Z2EEE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qLqd
 */

__int64 __fastcall FxIoTarget::SubmitLocked(
        FxIoTarget *this,
        FxRequestBase *Request,
        _WDF_REQUEST_SEND_OPTIONS *Options,
        int Flags)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  unsigned int v5; // esi
  char v6; // r13
  _WDF_REQUEST_SEND_OPTIONS *v8; // rax
  _WDF_IO_TARGET_STATE m_State; // r10d
  int _a2; // edi
  bool v13; // zf
  $5B321031ED1DF2C6629E92B8FF97B135 *v14; // rax
  _LIST_ENTRY *p_m_IgnoredIoListHead; // rcx
  _IRP *Blink; // rdx
  unsigned __int8 v17; // r8
  FxRequestTimer *m_Timer; // rcx
  __int64 Timeout; // rdx
  unsigned __int64 ObjectHandleUnchecked; // rax
  FxRequestBase *_a1; // rcx
  ULONG_PTR v23; // rax
  unsigned __int64 v24; // rax
  FxRequestBase *v25; // rcx
  FxIrp *p_m_Irp; // r12
  const void *v27; // rax
  const void *_a3; // r8
  unsigned int v29; // r10d
  const void *v30; // rax
  __int64 v31; // rdx
  int v32; // r10d
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // r10d
  FxRequestBase *v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  FxRequestBase *v39; // rcx
  unsigned __int64 v40; // rax
  FxRequestBase *v41; // rcx
  char v42; // [rsp+50h] [rbp-48h]
  char action; // [rsp+A0h] [rbp+8h]
  char v44; // [rsp+A8h] [rbp+10h]

  m_Globals = this->m_Globals;
  v5 = 0;
  v6 = 0;
  action = 0;
  v8 = Options;
  v42 = 0;
  if ( Request->m_IrpCompletionReferenceCount )
  {
    ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(Request);
    _a1 = Request;
    if ( ObjectHandleUnchecked )
    {
      _a1 = (FxRequestBase *)ObjectHandleUnchecked;
    }
    WPP_IFR_SF_q(m_Globals, 2u, 0xEu, 0x1Du, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, _a1);
    v23 = FxObject::GetObjectHandleUnchecked(Request);
    FxVerifierBugCheckWorker(m_Globals, WDF_REQUEST_FATAL_ERROR, 3uLL, v23);
  }
  if ( !m_Globals->FxVerifierOn || !m_Globals->FxVerifierIO )
  {
    v44 = 0;
LABEL_4:
    if ( (Flags & 1) != 0 && v8->Timeout )
    {
      _a2 = FxRequestBase::CreateTimer(Request);
      if ( _a2 < 0 )
      {
        v24 = FxObject::GetObjectHandleUnchecked(Request);
        v25 = Request;
        if ( v24 )
        {
          v25 = (FxRequestBase *)v24;
        }
        WPP_IFR_SF_qd(m_Globals, 2u, 0xEu, 0x1Eu, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v25, _a2);
        goto LABEL_35;
      }
      action = 1;
    }
    m_State = this->m_State;
    if ( (Flags & 4) != 0 )
    {
      if ( (unsigned int)(m_State - 3) <= 2 && !this->m_Removing )
      {
        _a2 = -1073741436;
        FxObject::GetObjectHandleUnchecked(Request);
        v27 = (const void *)FxObject::GetObjectHandleUnchecked(this);
        WPP_IFR_SF_qLqd(
          m_Globals,
          4u,
          0xEu,
          0x1Fu,
          (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids,
          v27,
          v29,
          _a3,
          -1073741436);
        goto LABEL_35;
      }
      v5 = 1;
      FxObject::GetObjectHandleUnchecked(Request);
      v30 = (const void *)FxObject::GetObjectHandleUnchecked(this);
      WPP_IFR_SF_qid(m_Globals, 4u, 0xEu, 0x20u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v30, v31, v32);
      Request->m_TargetFlags |= 0x10u;
      v6 = 1;
    }
    else
    {
      if ( m_State != WdfIoTargetStarted )
      {
        if ( m_State == WdfIoTargetStopped )
        {
          if ( Flags >= 0 )
          {
            _a2 = 1075838976;
            v5 = 2;
            goto LABEL_9;
          }
        }
        else
        {
          FxObject::GetObjectHandleUnchecked(this);
          v33 = FxObject::GetObjectHandleUnchecked(Request);
          v36 = Request;
          if ( v33 )
          {
            v36 = (FxRequestBase *)v33;
          }
          WPP_IFR_SF_qid(m_Globals, 2u, 0xEu, 0x21u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v36, v34, v35);
        }
        _a2 = -1073741436;
        goto LABEL_35;
      }
      v5 = 1;
    }
    _a2 = 0;
LABEL_9:
    Request->m_CsqContext.Irp = (_IRP *)&Request->120;
    Request->m_ListEntry.Flink = (_LIST_ENTRY *)&Request->120;
    goto $Done_1;
  }
  v44 = 1;
  _a2 = FxIoTarget::Vf_VerifySubmitLocked(this, m_Globals, Request);
  if ( _a2 >= 0 )
  {
    v8 = Options;
    goto LABEL_4;
  }
$Done_1:
  if ( _a2 < 0 )
  {
LABEL_35:
    p_m_Irp = &Request->m_Irp;
    goto LABEL_36;
  }
  Request->m_Target = this;
  _InterlockedIncrement(&this->m_IoCount);
  FxObject::AddRef(Request, this, 1472, "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
  v13 = Request->m_Canceled == 0;
  v42 = 1;
  Request->m_IrpCompletionReferenceCount = 1;
  if ( !v13 )
  {
    _a2 = -1073741536;
    v5 = 2 * (_InterlockedAdd(&Request->m_IrpCompletionReferenceCount, 0xFFFFFFFF) != 0);
    goto LABEL_35;
  }
  if ( (v5 & 1) != 0 )
  {
    v14 = &Request->120;
    if ( v6 )
    {
      p_m_IgnoredIoListHead = &this->m_IgnoredIoListHead;
    }
    else
    {
      p_m_IgnoredIoListHead = &this->m_SentIoListHead;
    }
    Blink = (_IRP *)p_m_IgnoredIoListHead->Blink;
    if ( *(_LIST_ENTRY **)&Blink->Type != p_m_IgnoredIoListHead )
    {
      __fastfail(3u);
    }
    v14->m_ListEntry.Flink = p_m_IgnoredIoListHead;
    Request->m_CsqContext.Irp = Blink;
    *(_QWORD *)&Blink->Type = v14;
    p_m_IgnoredIoListHead->Blink = (_LIST_ENTRY *)v14;
    FxIrp::SetCompletionRoutineEx(
      &Request->m_Irp,
      this->m_InStackDevice,
      FxIoTarget::_RequestCompletionRoutine,
      Request);
  }
  else
  {
    _a2 = FxIoTarget::PendRequestLocked(this, Request);
    FxObject::GetObjectHandleUnchecked(this);
    v37 = FxObject::GetObjectHandleUnchecked(Request);
    v39 = Request;
    if ( v37 )
    {
      v39 = (FxRequestBase *)v37;
    }
    WPP_IFR_SF_qid(m_Globals, 4u, 0xEu, 0x22u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v39, v38, _a2);
    p_m_Irp = &Request->m_Irp;
    if ( _a2 < 0 )
    {
      if ( _InterlockedExchangeAdd(&Request->m_IrpCompletionReferenceCount, 0xFFFFFFFF) == 1 )
      {
        v5 = 0;
      }
LABEL_36:
      v5 &= ~1u;
      p_m_Irp->m_Irp->IoStatus.Status = _a2;
      if ( !v42 )
      {
        return v5;
      }
      goto LABEL_20;
    }
  }
  if ( action )
  {
    if ( m_Globals->FxVerboseOn )
    {
      v40 = FxObject::GetObjectHandleUnchecked(Request);
      v41 = Request;
      if ( v40 )
      {
        v41 = (FxRequestBase *)v40;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x23u, (const _GUID *)&WPP_FxIoTarget_cpp_Traceguids, v41);
    }
    m_Timer = Request->m_Timer;
    Timeout = Options->Timeout;
    Request->m_TargetFlags |= 4u;
    MxTimer::Start(&m_Timer->Timer, (_LARGE_INTEGER)Timeout, 0);
  }
  if ( v44 )
  {
    FxRequestBase::SetVerifierFlags(Request, 256, v17);
  }
LABEL_20:
  if ( !v5 )
  {
    Request->Release(Request, this, 1630, "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
    FxIoTarget::DecrementIoCount(this);
  }
  return v5;
}
