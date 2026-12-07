/*
 * XREFs of ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 * Callers:
 *     ?FailPendedRequest@FxIoTarget@@IEAAXPEAVFxRequestBase@@J@Z
 * Callees:
 *     ?CompleteSubmitted@FxRequestBase@@QEAAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PrintDisposeMessage@FxIoTarget@@IEAAXXZ
 *     ?Stop@MxTimer@@QEAAEXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

void __fastcall FxIoTarget::RequestCompletionRoutine(FxIoTarget *this, FxRequestBase *Request, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  char v6; // r14
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // al
  char v9; // bp
  _LIST_ENTRY *Flink; // rdx
  $95BB9107C327EDED430B3AE136339ACC *v11; // rax
  _IRP *Irp; // rcx
  unsigned __int8 m_TargetFlags; // r14
  _FX_DRIVER_GLOBALS *v14; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // r8
  _FX_DRIVER_GLOBALS *v17; // rcx
  unsigned __int64 v18; // rcx
  FxRequestBase *v19; // rax
  unsigned __int8 v20; // al
  _FX_DRIVER_GLOBALS *v21; // rcx
  unsigned __int8 FxVerboseOn; // dl
  _DEVICE_OBJECT *m_TargetDevice; // rcx
  _DEVICE_OBJECT *v24; // rcx
  _FX_DRIVER_GLOBALS *v25; // rcx
  unsigned __int64 v26; // rdx
  FxRequestBase *v27; // rax
  _IRP *m_Irp; // rax
  unsigned __int64 v29; // rcx
  FxRequestBase *_a2; // r8
  const void *v31; // rdx
  KIRQL v32; // dl
  unsigned __int8 v33; // r8
  FxIoTarget_vtbl *v34; // rax
  unsigned __int64 v35; // rdx
  FxRequestBase *v36; // rax
  const void *v37; // rdx
  unsigned __int8 irql; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+88h] [rbp+10h] BYREF

  irql = 0;
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    v26 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    v27 = Request;
    if ( !Request->m_ObjectSize )
    {
      v26 = 0LL;
    }
    if ( v26 )
    {
      v27 = (FxRequestBase *)v26;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x31u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v27);
  }
  v6 = 0;
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (m_TargetDevice = this[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)m_TargetDevice, &irql, a3);
  }
  else
  {
    irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  v8 = Request->m_TargetFlags | 1;
  Request->m_TargetFlags = v8;
  if ( (v8 & 4) != 0 )
  {
    v20 = MxTimer::Stop(&Request->m_Timer->Timer);
    v21 = Request->m_Globals;
    FxVerboseOn = v21->FxVerboseOn;
    if ( !v20 )
    {
      if ( FxVerboseOn )
      {
        WPP_IFR_SF_q(v21, 5u, 0xDu, 0x14u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, Request);
      }
      goto LABEL_26;
    }
    if ( FxVerboseOn )
    {
      WPP_IFR_SF_q(v21, 5u, 0xDu, 0x15u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, Request);
    }
    Request->m_TargetFlags &= ~4u;
  }
  if ( _InterlockedExchangeAdd(&Request->m_IrpCompletionReferenceCount, 0xFFFFFFFF) != 1 )
  {
LABEL_26:
    v18 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    v19 = Request;
    if ( !Request->m_ObjectSize )
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      v19 = (FxRequestBase *)v18;
    }
    WPP_IFR_SF_q(this->m_Globals, 4u, 0xEu, 0x32u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v19);
    v9 = 0;
    goto LABEL_14;
  }
  v9 = 1;
  if ( (Request->m_TargetFlags & 8) != 0 )
  {
    m_Irp = Request->m_Irp.m_Irp;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  if ( this->m_Globals->FxVerboseOn )
  {
    v29 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
    _a2 = Request;
    if ( !Request->m_ObjectSize )
    {
      v29 = 0LL;
    }
    if ( v29 )
    {
      _a2 = (FxRequestBase *)v29;
    }
    v31 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v31 = 0LL;
    }
    WPP_IFR_SF_qq(this->m_Globals, 5u, 0xEu, 0x28u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v31, _a2);
  }
  Flink = Request->m_ListEntry.Flink;
  v11 = &Request->120;
  if ( ($95BB9107C327EDED430B3AE136339ACC *)Flink->Blink != &Request->120
    || (Irp = Request->m_CsqContext.Irp, *($95BB9107C327EDED430B3AE136339ACC **)&Irp->Type != v11) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Irp->Type = Flink;
  Flink->Blink = (_LIST_ENTRY *)Irp;
  Request->m_CsqContext.Irp = (_IRP *)&Request->120;
  v11->m_ListEntry.Flink = (_LIST_ENTRY *)v11;
  m_TargetFlags = Request->m_TargetFlags;
  Request->m_TargetFlags = m_TargetFlags & 0xE2;
  v14 = this->m_Globals;
  if ( v14->FxVerifierOn && v14->FxVerifierIO )
  {
    PreviousIrql = 0;
    FxNonPagedObject::Lock(Request, &PreviousIrql, v7);
    v32 = PreviousIrql;
    Request->m_VerifierFlags &= ~0x100u;
    FxNonPagedObject::Unlock(Request, v32, v33);
  }
  if ( this->m_Removing )
  {
    if ( this->m_SentIoListHead.Flink == &this->m_SentIoListHead
      && this->m_IgnoredIoListHead.Flink == &this->m_IgnoredIoListHead )
    {
      v34 = this->__vftable;
      this->m_Removing = 0;
      v34->ClearTargetPointers(this);
      v6 = 1;
      goto LABEL_14;
    }
  }
  else if ( this->m_WaitingForSentIo
         && (m_TargetFlags & 0x10) == 0
         && this->m_SentIoListHead.Flink == &this->m_SentIoListHead )
  {
    this->m_WaitingForSentIo = 0;
    v6 = 1;
    goto LABEL_14;
  }
  v6 = 0;
LABEL_14:
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (v24 = this[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Unlock((FxVerifierLock *)v24, irql, v7);
  }
  else
  {
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, irql);
  }
  if ( v9 )
  {
    v17 = this->m_Globals;
    if ( v17->FxVerboseOn )
    {
      v35 = (unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL;
      v36 = Request;
      if ( !Request->m_ObjectSize )
      {
        v35 = 0LL;
      }
      if ( v35 )
      {
        v36 = (FxRequestBase *)v35;
      }
      WPP_IFR_SF_q(v17, 5u, 0xEu, 0x33u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v36);
    }
    FxRequestBase::CompleteSubmitted(Request, v15, v16);
  }
  if ( v6 )
  {
    v25 = this->m_Globals;
    if ( v25->FxVerboseOn )
    {
      v37 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v37 = 0LL;
      }
      WPP_IFR_SF_qq(v25, 5u, 0xEu, 0x34u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v37, &this->m_SentIoEvent);
    }
    KeSetEvent(&this->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(&this->m_IoCount, 0xFFFFFFFF) == 1 )
    {
      FxIoTarget::PrintDisposeMessage(this);
      KeSetEvent(&this->m_DisposeEvent->m_Event.m_Event, 0, 0);
    }
  }
}
