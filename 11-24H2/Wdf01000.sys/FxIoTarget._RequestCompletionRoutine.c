/*
 * XREFs of ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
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

__int64 __fastcall FxIoTarget::_RequestCompletionRoutine(
        _DEVICE_OBJECT *DeviceObject,
        _IRP *Irp,
        FxRequestBase *Context)
{
  FxIoTarget *m_Target; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  char v6; // bp
  unsigned __int8 v7; // r8
  const void *v8; // r15
  unsigned __int8 v9; // al
  char v10; // r14
  _FX_DRIVER_GLOBALS *v11; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v13; // rax
  _IRP *v14; // rcx
  unsigned __int8 m_TargetFlags; // bp
  _FX_DRIVER_GLOBALS *v16; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // r8
  _FX_DRIVER_GLOBALS *v19; // rcx
  FxRequestBase *_a1; // rax
  unsigned __int8 v22; // al
  _FX_DRIVER_GLOBALS *v23; // rcx
  unsigned __int8 FxVerboseOn; // dl
  FxVerifierLock *m_TargetDevice; // rcx
  FxVerifierLock *v26; // rcx
  _FX_DRIVER_GLOBALS *v27; // r10
  FxRequestBase *v28; // rax
  _IRP *m_Irp; // rax
  FxRequestBase *_a2; // rax
  const void *v31; // rdx
  KIRQL v32; // dl
  unsigned __int8 v33; // r8
  FxIoTarget_vtbl *v34; // rax
  FxRequestBase *v35; // rax
  unsigned __int8 PreviousIrql; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int8 v37; // [rsp+90h] [rbp+18h] BYREF

  m_Target = Context->m_Target;
  if ( Context->m_CompletionRoutine.m_Completion != FxIoTarget::_SyncCompletionRoutine
    && Irp->PendingReturned
    && Irp->CurrentLocation <= Irp->StackCount )
  {
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  PreviousIrql = 0;
  m_Globals = m_Target->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    if ( !Context->m_ObjectSize || (v28 = (FxRequestBase *)((unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
    {
      v28 = Context;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xEu, 0x31u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v28);
  }
  v6 = 0;
  if ( SLOBYTE(m_Target->m_ObjectFlags) < 0 && (m_TargetDevice = (FxVerifierLock *)m_Target[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Lock(m_TargetDevice, &PreviousIrql, (unsigned __int8)Context);
  }
  else
  {
    PreviousIrql = KeAcquireSpinLockRaiseToDpc(&m_Target->m_NPLock.m_Lock);
  }
  v8 = 0LL;
  v9 = Context->m_TargetFlags | 1;
  Context->m_TargetFlags = v9;
  if ( (v9 & 4) != 0 )
  {
    v22 = MxTimer::Stop(&Context->m_Timer->Timer);
    v23 = Context->m_Globals;
    FxVerboseOn = v23->FxVerboseOn;
    if ( !v22 )
    {
      if ( FxVerboseOn )
      {
        WPP_IFR_SF_q(v23, 5u, 0xDu, 0x14u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, Context);
      }
      goto LABEL_28;
    }
    if ( FxVerboseOn )
    {
      WPP_IFR_SF_q(v23, 5u, 0xDu, 0x15u, (_GUID *)WPP_FxRequestBase_cpp_Traceguids, Context);
    }
    Context->m_TargetFlags &= ~4u;
  }
  if ( _InterlockedExchangeAdd(&Context->m_IrpCompletionReferenceCount, 0xFFFFFFFF) != 1 )
  {
LABEL_28:
    if ( !Context->m_ObjectSize || (_a1 = (FxRequestBase *)((unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
    {
      _a1 = Context;
    }
    WPP_IFR_SF_q(m_Target->m_Globals, 4u, 0xEu, 0x32u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, _a1);
    v10 = 0;
    goto LABEL_18;
  }
  v10 = 1;
  if ( (Context->m_TargetFlags & 8) != 0 )
  {
    m_Irp = Context->m_Irp.m_Irp;
    if ( m_Irp->IoStatus.Status == -1073741536 )
    {
      m_Irp->IoStatus.Status = -1073741643;
    }
  }
  v11 = m_Target->m_Globals;
  if ( v11->FxVerboseOn )
  {
    if ( !Context->m_ObjectSize || (_a2 = (FxRequestBase *)((unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
    {
      _a2 = Context;
    }
    if ( m_Target->m_ObjectSize )
    {
      v31 = (const void *)((unsigned __int64)m_Target ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v31 = 0LL;
    }
    WPP_IFR_SF_qq(v11, 5u, 0xEu, 0x28u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v31, _a2);
  }
  Flink = Context->m_ListEntry.Flink;
  v13 = (_LIST_ENTRY *)&Context->120;
  if ( ($95BB9107C327EDED430B3AE136339ACC *)Flink->Blink != &Context->120
    || (v14 = Context->m_CsqContext.Irp, *(_LIST_ENTRY **)&v14->Type != v13) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v14->Type = Flink;
  Flink->Blink = (_LIST_ENTRY *)v14;
  Context->m_CsqContext.Irp = (_IRP *)&Context->120;
  v13->Flink = v13;
  m_TargetFlags = Context->m_TargetFlags;
  Context->m_TargetFlags = m_TargetFlags & 0xE2;
  v16 = m_Target->m_Globals;
  if ( v16->FxVerifierOn && v16->FxVerifierIO )
  {
    v37 = 0;
    FxNonPagedObject::Lock(Context, &v37, v7);
    v32 = v37;
    Context->m_VerifierFlags &= ~0x100u;
    FxNonPagedObject::Unlock(Context, v32, v33);
  }
  if ( m_Target->m_Removing )
  {
    if ( m_Target->m_SentIoListHead.Flink == &m_Target->m_SentIoListHead
      && m_Target->m_IgnoredIoListHead.Flink == &m_Target->m_IgnoredIoListHead )
    {
      v34 = m_Target->__vftable;
      m_Target->m_Removing = 0;
      v34->ClearTargetPointers(m_Target);
      v6 = 1;
      goto LABEL_18;
    }
  }
  else if ( m_Target->m_WaitingForSentIo
         && (m_TargetFlags & 0x10) == 0
         && m_Target->m_SentIoListHead.Flink == &m_Target->m_SentIoListHead )
  {
    m_Target->m_WaitingForSentIo = 0;
    v6 = 1;
    goto LABEL_18;
  }
  v6 = 0;
LABEL_18:
  if ( SLOBYTE(m_Target->m_ObjectFlags) < 0 && (v26 = (FxVerifierLock *)m_Target[-1].m_TargetDevice) != 0LL )
  {
    FxVerifierLock::Unlock(v26, PreviousIrql, v7);
  }
  else
  {
    KeReleaseSpinLock(&m_Target->m_NPLock.m_Lock, PreviousIrql);
  }
  if ( v10 )
  {
    v19 = m_Target->m_Globals;
    if ( v19->FxVerboseOn )
    {
      if ( !Context->m_ObjectSize || (v35 = (FxRequestBase *)((unsigned __int64)Context ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
      {
        v35 = Context;
      }
      WPP_IFR_SF_q(v19, 5u, 0xEu, 0x33u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v35);
    }
    FxRequestBase::CompleteSubmitted(Context, v17, v18);
  }
  if ( v6 )
  {
    v27 = m_Target->m_Globals;
    if ( v27->FxVerboseOn )
    {
      if ( m_Target->m_ObjectSize )
      {
        v8 = (const void *)((unsigned __int64)m_Target ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qq(v27, 5u, 0xEu, 0x34u, (_GUID *)WPP_FxIoTarget_cpp_Traceguids, v8, &m_Target->m_SentIoEvent);
    }
    KeSetEvent(&m_Target->m_SentIoEvent.m_Event.m_Event, 0, 0);
  }
  if ( v10 && _InterlockedExchangeAdd(&m_Target->m_IoCount, 0xFFFFFFFF) == 1 )
  {
    FxIoTarget::PrintDisposeMessage(m_Target);
    KeSetEvent(&m_Target->m_DisposeEvent->m_Event.m_Event, 0, 0);
  }
  return 3221225494LL;
}
