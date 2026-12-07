/*
 * XREFs of ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall FxIoQueue::QueueRequest(FxIoQueue *this, FxRequest *pRequest, unsigned __int8 a3)
{
  char m_ObjectFlags; // al
  FxRequest *v4; // rdi
  unsigned __int8 v6; // si
  unsigned __int8 v7; // r8
  unsigned __int16 v8; // r9
  _FX_IO_QUEUE_STATE _a4; // ecx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _FX_DRIVER_GLOBALS *v12; // r10
  unsigned __int8 v13; // r8
  FxDeviceBase *m_DeviceBase; // rbx
  _FX_DRIVER_GLOBALS *v15; // rcx
  char m_Globals_high; // al
  FxVerifierLock *v17; // rcx
  FxVerifierLock *v18; // rcx
  const void *v19; // r11
  const char *_a5; // r8
  const void *_a3; // rdx
  const void *v22; // rdx
  const void *v23; // rbp
  const void *v24; // rdx
  unsigned __int8 v25; // r8
  unsigned __int8 v26; // r8
  _GUID *traceGuid; // [rsp+20h] [rbp-48h]
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF
  FxRequest *Request; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+80h] [rbp+18h] BYREF

  Request = pRequest;
  m_ObjectFlags = this->m_ObjectFlags;
  v4 = pRequest;
  irql = 0;
  if ( m_ObjectFlags < 0 && (v17 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v17, &irql, a3);
    v6 = irql;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v6;
  }
  if ( v4->m_Reserved )
  {
    FxObject::AddRef(v4, (void *)0x50647746, 2311, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  _a4 = this->m_QueueState;
  if ( (_a4 & 1) != 0 )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      v23 = 0LL;
      v24 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v24 = 0LL;
      }
      if ( v4->m_ObjectSize )
      {
        v23 = (const void *)((unsigned __int64)v4 ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x2Au, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, v23, v24);
    }
    if ( v4->m_Globals->FxVerifierIO )
    {
      PreviousIrql = 0;
      FxNonPagedObject::Lock(v4, &PreviousIrql, v7);
      FxRequest::VerifyRequestIsNotCompleted(v4, v4->m_Globals);
      FxNonPagedObject::Unlock(v4, PreviousIrql, v25);
    }
    v4->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( v4->m_Reserved )
    {
      if ( this->m_Dispatching )
      {
        FxIoQueue::InsertNewRequestLocked(this, &Request, irql);
        FxNonPagedObject::Unlock(this, irql, v26);
        return 259LL;
      }
      v4 = Request;
      v6 = irql;
    }
    FxIoQueue::DispatchEvents(this, v6, v4, v8);
    return 259LL;
  }
  v12 = this->m_Globals;
  if ( v12->FxVerboseOn )
  {
    if ( v4->m_ObjectSize )
    {
      v19 = (const void *)((unsigned __int64)v4 ^ 0xFFFFFFFFFFFFFFF8uLL);
    }
    else
    {
      v19 = 0LL;
    }
    _a5 = "power stopping (Drain) in progress,";
    if ( (_a4 & 0x10000) == 0 )
    {
      _a5 = a5;
    }
    _a3 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a3 = 0LL;
    }
    WPP_IFR_SF_qLsqd(v12, 5u, (unsigned int)_a5, 0x29u, traceGuid, _a3, _a4, _a5, v19, -1073741436);
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (v18 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v18, v6, v7);
  }
  else
  {
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, v6);
  }
  v4->m_Irp.m_Irp->IoStatus.Information = 0LL;
  m_DeviceBase = v4->m_DeviceBase;
  v15 = v4->m_Globals;
  if ( v15->FxVerboseOn )
  {
    v22 = (const void *)((unsigned __int64)v4 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v4->m_ObjectSize )
    {
      v22 = 0LL;
    }
    WPP_IFR_SF_qiid(
      v15,
      5u,
      0x10u,
      0xBu,
      (_GUID *)WPP_FxRequest_hpp_Traceguids,
      v22,
      v4->m_Irp.m_Irp,
      v4->m_Irp.m_Irp->IoStatus.Information,
      -1073741436);
  }
  if ( m_DeviceBase )
  {
    m_Globals_high = HIBYTE(m_DeviceBase[1].m_Globals);
  }
  else
  {
    m_Globals_high = 0;
  }
  v4->m_PriorityBoost = m_Globals_high;
  FxRequest::CompleteInternal(v4, 0xC0000184, v13);
  v4->Release(v4, (void *)1886220099, 2338, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  return 3221225860LL;
}
