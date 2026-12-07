/*
 * XREFs of ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 * Callers:
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?Submit@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?SubmitSync@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAK@Z
 *     imp_WdfRequestSend
 * Callees:
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?DecrementIoCount@FxIoTarget@@IEAAXXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?PendRequestLocked@FxIoTarget@@IEAAJPEAVFxRequestBase@@@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?StartWithReturn@MxTimer@@QEAAET_LARGE_INTEGER@@K@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qLqd
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoTarget::SubmitLocked(
        FxIoTarget *this,
        unsigned __int64 Request,
        _WDF_REQUEST_SEND_OPTIONS *Options,
        int Flags)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  _WDF_IO_TARGET_STATE v5; // r13d
  char v6; // bp
  char v7; // r15
  _WDF_IO_TARGET_STATE m_State; // esi
  _WDF_REQUEST_SEND_OPTIONS *v10; // rax
  unsigned __int64 v11; // rbx
  _WDF_IO_TARGET_STATE _a3; // r8d
  int v14; // r12d
  unsigned int v15; // edx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY *p_m_IgnoredIoListHead; // rcx
  _LIST_ENTRY *Blink; // rdx
  unsigned __int8 v19; // r8
  int v20; // r12d
  char v21; // al
  unsigned __int64 v22; // rbp
  MxTimer *v23; // r10
  __int64 Timeout; // rdx
  int v26; // eax
  unsigned __int64 v27; // rcx
  const void *v28; // rdx
  const void *v29; // rcx
  FxTagTracker *v30; // rcx
  _IO_STACK_LOCATION *v31; // rcx
  unsigned __int64 v32; // rcx
  const void *v33; // rdx
  const void *v34; // rcx
  unsigned __int16 *v35; // rdi
  ULONG_PTR v36; // rsi
  unsigned __int64 v37; // rax
  const void *v38; // rax
  unsigned __int64 v39; // rcx
  const void *v40; // rdx
  const void *v41; // rax
  unsigned __int64 v42; // rcx
  const void *v43; // rdx
  const void *v44; // rcx
  unsigned __int64 v45; // rax
  const void *v46; // rax
  int v47; // [rsp+50h] [rbp-48h]
  int Timer; // [rsp+50h] [rbp-48h]
  signed int v49; // [rsp+50h] [rbp-48h]
  char v50; // [rsp+A0h] [rbp+8h]
  char v51; // [rsp+A8h] [rbp+10h]

  m_Globals = this->m_Globals;
  v5 = WdfIoTargetStateUndefined;
  v6 = 0;
  v7 = 0;
  m_State = WdfIoTargetStateUndefined;
  v10 = Options;
  v50 = 0;
  v11 = Request;
  if ( *(_DWORD *)(Request + 208) )
  {
    v35 = (unsigned __int16 *)(Request + 10);
    v36 = Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    v37 = Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(Request + 10) )
    {
      v37 = 0LL;
    }
    if ( v37 )
    {
      v11 = v37;
    }
    WPP_IFR_SF_q(m_Globals, 2u, 0xEu, 0x1Du, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, (const void *)v11);
    if ( !*v35 )
    {
      v36 = 0LL;
    }
    FxVerifierBugCheckWorker(m_Globals, WDF_REQUEST_FATAL_ERROR, 3uLL, v36);
  }
  if ( m_Globals->FxVerifierOn && m_Globals->FxVerifierIO )
  {
    v51 = 1;
    v26 = FxIoTarget::Vf_VerifySubmitLocked(this, m_Globals, (FxRequestBase *)Request);
    if ( v26 < 0 )
    {
      v20 = v26;
      goto LABEL_30;
    }
    v10 = Options;
  }
  else
  {
    v51 = 0;
  }
  if ( (Flags & 1) != 0 && v10->Timeout )
  {
    Timer = FxRequestBase::CreateTimer((FxRequestBase *)v11);
    if ( Timer < 0 )
    {
      v38 = (const void *)v11;
      v39 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v39 = 0LL;
      }
      if ( v39 )
      {
        v38 = (const void *)v39;
      }
      WPP_IFR_SF_qd(m_Globals, 2u, 0xEu, 0x1Eu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v38, Timer);
      v20 = Timer;
      goto LABEL_30;
    }
    v50 = 1;
  }
  _a3 = this->m_State;
  if ( (Flags & 4) != 0 )
  {
    if ( (unsigned int)(_a3 - 3) > 2 || this->m_Removing )
    {
      m_State = WdfIoTargetStarted;
      v27 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
      v28 = (const void *)v11;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v27 = 0LL;
      }
      if ( v27 )
      {
        v28 = (const void *)v27;
      }
      v29 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v29 = 0LL;
      }
      WPP_IFR_SF_qqd(m_Globals, 4u, 0xEu, 0x20u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v29, v28, _a3);
      *(_BYTE *)(v11 + 212) |= 0x10u;
      v6 = 1;
      goto LABEL_8;
    }
    v32 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    v33 = (const void *)v11;
    if ( !*(_WORD *)(v11 + 10) )
    {
      v32 = 0LL;
    }
    if ( v32 )
    {
      v33 = (const void *)v32;
    }
    v34 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v34 = 0LL;
    }
    WPP_IFR_SF_qLqd(m_Globals, 4u, 0xEu, 0x1Fu, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v34, _a3, v33, -1073741436);
    v20 = -1073741436;
LABEL_30:
    m_State &= ~1u;
    *(_DWORD *)(*(_QWORD *)(v11 + 152) + 48LL) = v20;
    if ( !v7 )
    {
      return (unsigned int)m_State;
    }
    goto LABEL_24;
  }
  if ( _a3 == WdfIoTargetStarted )
  {
    m_State = WdfIoTargetStarted;
LABEL_8:
    v14 = 1;
    v47 = 0;
    goto LABEL_9;
  }
  if ( _a3 != WdfIoTargetStopped )
  {
    v40 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v41 = (const void *)v11;
    if ( !this->m_ObjectSize )
    {
      v40 = 0LL;
    }
    v42 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(v11 + 10) )
    {
      v42 = 0LL;
    }
    if ( v42 )
    {
      v41 = (const void *)v42;
    }
    WPP_IFR_SF_qqd(m_Globals, 2u, 0xEu, 0x21u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v41, v40, _a3);
    v20 = -1073741436;
    goto LABEL_30;
  }
  if ( Flags < 0 )
  {
    v20 = -1073741436;
    goto LABEL_30;
  }
  v47 = 1075838976;
  m_State = this->m_State;
  v14 = 0;
LABEL_9:
  *(_QWORD *)(v11 + 128) = v11 + 120;
  *(_QWORD *)(v11 + 120) = v11 + 120;
  *(_QWORD *)(v11 + 160) = this;
  _InterlockedIncrement(&this->m_IoCount);
  v15 = _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
  if ( *(char *)(v11 + 24) < 0 )
  {
    v30 = *(FxTagTracker **)(v11 - 48);
    if ( v30 )
    {
      FxTagTracker::UpdateTagHistory(
        v30,
        this,
        1472,
        "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp",
        TagAddRef,
        v15);
    }
  }
  v7 = 1;
  *(_DWORD *)(v11 + 208) = 1;
  if ( *(_BYTE *)(v11 + 215) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 208), 0xFFFFFFFF) == 1 )
    {
      m_State = WdfIoTargetStateUndefined;
    }
    else
    {
      m_State |= 2u;
    }
    v20 = -1073741536;
    goto LABEL_30;
  }
  if ( v14 )
  {
    v16 = (_LIST_ENTRY *)(v11 + 120);
    if ( v6 )
    {
      p_m_IgnoredIoListHead = &this->m_IgnoredIoListHead;
      Blink = this->m_IgnoredIoListHead.Blink;
      if ( Blink->Flink == &this->m_IgnoredIoListHead )
      {
        goto LABEL_14;
      }
    }
    else
    {
      p_m_IgnoredIoListHead = &this->m_SentIoListHead;
      Blink = this->m_SentIoListHead.Blink;
      if ( Blink->Flink == &this->m_SentIoListHead )
      {
LABEL_14:
        v16->Flink = p_m_IgnoredIoListHead;
        *(_QWORD *)(v11 + 128) = Blink;
        Blink->Flink = v16;
        p_m_IgnoredIoListHead->Blink = v16;
        if ( IoSetCompletionRoutineEx(
               this->m_InStackDevice,
               *(PIRP *)(v11 + 152),
               FxIoTarget::_RequestCompletionRoutine,
               (PVOID)v11,
               1u,
               1u,
               1u) < 0 )
        {
          v31 = *(_IO_STACK_LOCATION **)(*(_QWORD *)(v11 + 152) + 184LL);
          v31[-1].CompletionRoutine = FxIoTarget::_RequestCompletionRoutine;
          v31[-1].Context = (void *)v11;
          v31[-1].Control = -32;
        }
        v20 = v47;
        v21 = v50;
        v22 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
        goto LABEL_17;
      }
    }
    __fastfail(3u);
  }
  v49 = FxIoTarget::PendRequestLocked(this, (FxRequestBase *)v11);
  v43 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  v44 = (const void *)v11;
  if ( !this->m_ObjectSize )
  {
    v43 = 0LL;
  }
  v22 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
  v45 = v11 ^ 0xFFFFFFFFFFFFFFF8uLL;
  if ( !*(_WORD *)(v11 + 10) )
  {
    v45 = 0LL;
  }
  if ( v45 )
  {
    v44 = (const void *)v45;
  }
  WPP_IFR_SF_qqd(m_Globals, 4u, 0xEu, 0x22u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v44, v43, v49);
  v20 = v49;
  v21 = v50;
  if ( v49 < 0 )
  {
    if ( _InterlockedAdd((volatile signed __int32 *)(v11 + 208), 0xFFFFFFFF) )
    {
      v5 = m_State;
    }
    m_State = v5;
    goto LABEL_30;
  }
LABEL_17:
  if ( v21 )
  {
    if ( m_Globals->FxVerboseOn )
    {
      v46 = (const void *)v11;
      if ( !*(_WORD *)(v11 + 10) )
      {
        v22 = 0LL;
      }
      if ( v22 )
      {
        v46 = (const void *)v22;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x23u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v46);
    }
    v23 = *(MxTimer **)(v11 + 176);
    Timeout = Options->Timeout;
    *(_BYTE *)(v11 + 212) |= 4u;
    if ( v23->m_Timer.m_IsExtTimer )
    {
      MxTimer::StartWithReturn(v23, (_LARGE_INTEGER)Timeout, 0);
    }
    else
    {
      KeSetCoalescableTimer(
        &v23->m_Timer.KernelTimer,
        (LARGE_INTEGER)Timeout,
        v23->m_Timer.m_Period,
        0,
        &v23->m_Timer.TimerDpc);
    }
    if ( v20 < 0 )
    {
      goto LABEL_30;
    }
  }
  if ( v51 )
  {
    FxRequestBase::SetVerifierFlags((FxRequestBase *)v11, 256, v19);
  }
LABEL_24:
  if ( m_State == WdfIoTargetStateUndefined )
  {
    (*(void (__fastcall **)(unsigned __int64, FxIoTarget *, __int64, const char *))(*(_QWORD *)v11 + 16LL))(
      v11,
      this,
      1630LL,
      "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
    FxIoTarget::DecrementIoCount(this);
  }
  return (unsigned int)m_State;
}
