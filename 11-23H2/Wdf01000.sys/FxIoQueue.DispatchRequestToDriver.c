/*
 * XREFs of ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Invoke@FxIoQueueIoDefault@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@@Z
 *     ?Invoke@FxIoQueueIoInternalDeviceControl@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@KKK@Z
 *     ?Invoke@FxIoQueueIoWrite@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@K@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_Lqd
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoQueue::DispatchRequestToDriver(FxIoQueue *this, FxRequest *pRequest, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  WDFQUEUE__ *v6; // r14
  unsigned __int8 m_CompletionState; // al
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned __int16 v10; // r9
  unsigned __int16 m_ObjectSize; // dx
  WDFREQUEST__ *v12; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int MajorFunction; // ebp
  _IO_STACK_LOCATION *v15; // rcx
  unsigned int LowPart; // ebp
  unsigned __int64 Options; // r12
  unsigned __int64 Length; // r13
  FxCallbackLock *m_CallbackLock; // rcx
  FxCallbackLock *v20; // rcx
  FxIoQueueIoDefault *p_m_IoDefault; // rcx
  WDFQUEUE__ *v22; // rdi
  unsigned __int8 v23; // r8
  _FX_DRIVER_GLOBALS *v24; // rdx
  const void *v25; // rcx
  _LIST_ENTRY *Blink; // rcx
  unsigned int v27; // ebp
  unsigned __int16 v28; // ax
  const void *_a2; // rdi
  __int64 v30; // r8
  FxIoQueueIoWrite *p_m_IoWrite; // rcx
  WDFQUEUE__ *v32; // rdx
  unsigned int v33; // r9d
  WDFREQUEST__ *v34; // r8
  unsigned int v35; // ebp
  unsigned __int16 v36; // ax
  const void *v37; // rdi
  const void *v38; // rax
  unsigned __int16 v39; // ax
  const void *v40; // rdi
  unsigned __int16 v41; // ax
  const void *v42; // rdi
  __int16 m_VerifierFlags; // di
  unsigned __int8 v44; // r8
  unsigned __int8 v45; // r8
  __int64 v46; // r8
  unsigned __int16 v47; // r9
  unsigned __int8 PreviousIrql; // [rsp+70h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  if ( pRequest->m_Globals->FxVerifierIO )
  {
    PreviousIrql = 0;
    FxNonPagedObject::Lock(pRequest, &PreviousIrql, a3);
    v24 = pRequest->m_Globals;
    if ( v24->FxVerifierOn )
    {
      FxRequest::Vf_VerifyRequestIsNotCompleted(pRequest, v24);
    }
    FxNonPagedObject::Unlock(pRequest, PreviousIrql, v23);
  }
  v6 = 0LL;
  if ( pRequest->m_Completed )
  {
    v25 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !pRequest->m_ObjectSize )
    {
      v25 = 0LL;
    }
    WPP_IFR_SF_q(pRequest->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v25);
    FxVerifierDbgBreakPoint(pRequest->m_Globals);
  }
  else
  {
    m_CompletionState = pRequest->m_CompletionState;
    pRequest->m_CompletionState = 1;
    if ( !m_CompletionState )
    {
      v8 = _InterlockedIncrement(&pRequest->m_Refcnt);
      if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
      {
        Blink = pRequest[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)Blink,
            (void *)0x74617453,
            1820,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            v8);
        }
      }
    }
  }
  if ( m_Globals->FxVerifierOn )
  {
    FxRequestBase::SetVerifierFlags(pRequest, 9, a3);
  }
  else
  {
    pRequest->Release(
      pRequest,
      (void *)1952543827,
      3219,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  m_ObjectSize = pRequest->m_ObjectSize;
  v12 = 0LL;
  if ( m_ObjectSize )
  {
    v12 = (WDFREQUEST__ *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
  }
  CurrentStackLocation = pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( (_BYTE)MajorFunction != 3 )
  {
    if ( (_BYTE)MajorFunction != 4 )
    {
      if ( (_BYTE)MajorFunction == 14 )
      {
        if ( this->m_IoDeviceControl.Method )
        {
          pRequest->m_Presented = 1;
          if ( m_Globals->FxVerboseOn )
          {
            WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x36u, WPP_FxIoQueue_cpp_Traceguids, v12);
          }
          v15 = pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
          LowPart = v15->Parameters.Read.ByteOffset.LowPart;
          if ( this->m_ObjectSize )
          {
            v6 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          Options = v15->Parameters.Create.Options;
          Length = v15->Parameters.Read.Length;
          if ( this->m_IoDeviceControl.Method )
          {
            m_CallbackLock = this->m_IoDeviceControl.m_CallbackLock;
            PreviousIrql = 0;
            if ( m_CallbackLock )
            {
              m_CallbackLock->Lock(m_CallbackLock, &PreviousIrql);
            }
            this->m_IoDeviceControl.Method(v6, v12, Length, Options, LowPart);
            v20 = this->m_IoDeviceControl.m_CallbackLock;
            if ( v20 )
            {
              v20->Unlock(v20, PreviousIrql);
            }
          }
          goto LABEL_22;
        }
      }
      else if ( (_BYTE)MajorFunction == 15 && this->m_IoInternalDeviceControl.Method )
      {
        pRequest->m_Presented = 1;
        if ( m_Globals->FxVerboseOn )
        {
          WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x37u, WPP_FxIoQueue_cpp_Traceguids, v12);
        }
        if ( this->m_ObjectSize )
        {
          v6 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        }
        FxIoQueueIoInternalDeviceControl::Invoke(
          &this->m_IoInternalDeviceControl,
          v6,
          v12,
          pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length,
          pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options,
          pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
        goto LABEL_22;
      }
LABEL_31:
      if ( !this->m_IoDefault.Method )
      {
        WPP_IFR_SF_Lqd(
          m_Globals,
          m_ObjectSize,
          v9,
          0x3Bu,
          WPP_FxIoQueue_cpp_Traceguids,
          MajorFunction,
          pRequest,
          -1073741808);
        FxRequest::Complete(pRequest, 0xC0000010, v46, v47);
        if ( m_Globals->FxVerifierOn )
        {
          v30 = 3436LL;
          goto LABEL_99;
        }
        return;
      }
      if ( m_Globals->FxVerboseOn )
      {
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x38u, WPP_FxIoQueue_cpp_Traceguids, v12);
      }
      if ( this->m_AllowZeroLengthRequests )
      {
        goto LABEL_35;
      }
      if ( (_BYTE)MajorFunction == 3 )
      {
        if ( !pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
        {
          if ( m_Globals->FxVerboseOn )
          {
            v39 = this->m_ObjectSize;
            v40 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v39 )
            {
              v40 = 0LL;
            }
            WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x39u, WPP_FxIoQueue_cpp_Traceguids, v12, v40);
          }
          FxRequest::Complete(pRequest, 0, v9, v10);
          if ( m_Globals->FxVerifierOn )
          {
            v30 = 3384LL;
            goto LABEL_99;
          }
          return;
        }
      }
      else if ( (_BYTE)MajorFunction == 4
             && !pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
      {
        FxRequest::Complete(pRequest, 0, v9, v10);
        if ( m_Globals->FxVerboseOn )
        {
          v41 = this->m_ObjectSize;
          v42 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v41 )
          {
            v42 = 0LL;
          }
          WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x3Au, WPP_FxIoQueue_cpp_Traceguids, v12, v42);
        }
        if ( m_Globals->FxVerifierOn )
        {
          v30 = 3405LL;
          goto LABEL_99;
        }
        return;
      }
LABEL_35:
      pRequest->m_Presented = 1;
      p_m_IoDefault = &this->m_IoDefault;
      if ( this->m_ObjectSize )
      {
        v22 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v22 = 0LL;
      }
      FxIoQueueIoDefault::Invoke(p_m_IoDefault, v22, v12);
      goto LABEL_22;
    }
    if ( !this->m_IoWrite.Method )
    {
      goto LABEL_31;
    }
    v35 = CurrentStackLocation->Parameters.Read.Length;
    if ( !v35 && !this->m_AllowZeroLengthRequests )
    {
      if ( m_Globals->FxVerboseOn )
      {
        v36 = this->m_ObjectSize;
        v37 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v36 )
        {
          v37 = 0LL;
        }
        WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x34u, WPP_FxIoQueue_cpp_Traceguids, v12, v37);
      }
      FxRequest::Complete(pRequest, 0, v9, v10);
      if ( m_Globals->FxVerifierOn )
      {
        v30 = 3300LL;
        goto LABEL_99;
      }
      return;
    }
    pRequest->m_Presented = 1;
    if ( m_Globals->FxVerboseOn )
    {
      v38 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !m_ObjectSize )
      {
        v38 = 0LL;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x35u, WPP_FxIoQueue_cpp_Traceguids, v38);
    }
    p_m_IoWrite = &this->m_IoWrite;
    v32 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v33 = v35;
    v34 = v12;
    if ( !this->m_ObjectSize )
    {
      v32 = 0LL;
    }
LABEL_61:
    FxIoQueueIoWrite::Invoke(p_m_IoWrite, v32, v34, v33);
LABEL_22:
    if ( !m_Globals->FxVerifierOn )
    {
      return;
    }
    PreviousIrql = 0;
    FxNonPagedObject::Lock(pRequest, &PreviousIrql, v9);
    m_VerifierFlags = pRequest->m_VerifierFlags;
    FxNonPagedObject::Unlock(pRequest, PreviousIrql, v44);
    if ( (m_VerifierFlags & 4) == 0 )
    {
      FxRequestBase::ClearVerifierFlags(pRequest, 8, v45);
    }
    v30 = 3465LL;
LABEL_99:
    pRequest->Release(
      pRequest,
      (void *)1952543827,
      v30,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    return;
  }
  if ( !this->m_IoRead.Method )
  {
    goto LABEL_31;
  }
  v27 = CurrentStackLocation->Parameters.Read.Length;
  if ( v27 || this->m_AllowZeroLengthRequests )
  {
    pRequest->m_Presented = 1;
    if ( m_Globals->FxVerboseOn )
    {
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x33u, WPP_FxIoQueue_cpp_Traceguids, v12);
    }
    p_m_IoWrite = (FxIoQueueIoWrite *)&this->m_IoRead;
    v32 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v33 = v27;
    v34 = v12;
    if ( !this->m_ObjectSize )
    {
      v32 = 0LL;
    }
    goto LABEL_61;
  }
  if ( m_Globals->FxVerboseOn )
  {
    v28 = this->m_ObjectSize;
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v28 )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x32u, WPP_FxIoQueue_cpp_Traceguids, v12, _a2);
  }
  FxRequest::Complete(pRequest, 0, v9, v10);
  if ( m_Globals->FxVerifierOn )
  {
    v30 = 3261LL;
    goto LABEL_99;
  }
}
