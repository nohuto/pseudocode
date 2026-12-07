/*
 * XREFs of ?DeleteObject@FxObject@@UEAAXXZ
 * Callers:
 *     ?DecrementOpenHandleCount@FxPkgGeneral@@AEAAXXZ
 *     ?DeleteObject@FxDevice@@UEAAXXZ
 *     ?DeleteObject@FxDriver@@UEAAXXZ
 *     ?DeleteObject@FxInterrupt@@UEAAXXZ
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?Add@FxDisposeList@@QEAAXPEAVFxObject@@@Z
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?PerformEarlyDispose@FxObject@@AEAAEXZ
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?TraceDroppedEvent@FxObject@@QEAAXW4FxObjectDroppedEvent@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxObject::DeleteObject(FxObject *this)
{
  KIRQL v2; // al
  int m_ObjectState; // ecx
  KIRQL v4; // r15
  FxObject *m_ParentObject; // rdi
  KIRQL v6; // bp
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *p_m_ChildEntry; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned __int16 m_ObjectFlags; // ax
  bool v11; // zf
  _LIST_ENTRY *v12; // rcx
  _LIST_ENTRY *p_m_ChildListHead; // rdi
  _LIST_ENTRY *i; // rsi
  unsigned __int8 v15; // r8
  FxDeviceBase *m_DeviceBase; // rax
  FxDisposeList *m_DisposeList; // rcx
  KIRQL v18; // dl
  KIRQL v19; // di
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a2; // rdx
  _FX_DRIVER_GLOBALS *v22; // rcx
  const void *v23; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
  m_ObjectState = this->m_ObjectState;
  v4 = v2;
  this->m_ObjectFlags |= 4u;
  if ( m_ObjectState == 1 )
  {
    m_ParentObject = this->m_ParentObject;
    if ( m_ParentObject )
    {
      v6 = KeAcquireSpinLockRaiseToDpc(&m_ParentObject->m_SpinLock.m_Lock);
      if ( m_ParentObject->m_ObjectState != 1 )
      {
        FxObject::TraceDroppedEvent(m_ParentObject, 2u);
        KeReleaseSpinLock(&m_ParentObject->m_SpinLock.m_Lock, v6);
        FxObject::SetObjectStateLocked(this, 7u);
        KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
        return;
      }
      Flink = this->m_ChildEntry.Flink;
      p_m_ChildEntry = &this->m_ChildEntry;
      if ( Flink->Blink != &this->m_ChildEntry || (Blink = this->m_ChildEntry.Blink, Blink->Flink != p_m_ChildEntry) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      this->m_ChildEntry.Blink = &this->m_ChildEntry;
      p_m_ChildEntry->Flink = p_m_ChildEntry;
      KeReleaseSpinLock(&m_ParentObject->m_SpinLock.m_Lock, v6);
      this->m_ParentObject = 0LL;
    }
    m_ObjectFlags = this->m_ObjectFlags;
    if ( (m_ObjectFlags & 0x20) != 0 || (m_ObjectFlags & 0x10) != 0 && v4 )
    {
      goto LABEL_30;
    }
    if ( (m_ObjectFlags & 0x200) != 0 )
    {
      m_Globals = this->m_Globals;
      if ( m_Globals->FxVerboseOn )
      {
        _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !this->m_ObjectSize )
        {
          _a2 = 0LL;
        }
        WPP_IFR_SF_qqLL(
          m_Globals,
          5u,
          0x14u,
          0xAu,
          (_GUID *)WPP_FxObject_hpp_Traceguids,
          this,
          _a2,
          this->m_ObjectState,
          9u);
      }
      if ( SLOBYTE(this->m_ObjectFlags) < 0 )
      {
        *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = 9;
      }
    }
    v11 = (this->m_ObjectFlags & 0x20) == 0;
    this->m_ObjectState = 9;
    if ( !v11 && v4 )
    {
LABEL_30:
      FxObject::QueueDeferredDisposeLocked(this, 6u);
LABEL_27:
      v18 = v4;
LABEL_28:
      KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v18);
    }
    else
    {
      v12 = this->m_ChildListHead.Flink;
      p_m_ChildListHead = &this->m_ChildListHead;
      while ( v12 != p_m_ChildListHead )
      {
        if ( v4 && ((__int64)v12[-3].Flink & 0x10) != 0 )
        {
          FxObject::SetObjectStateLocked(this, 6u);
          m_DeviceBase = this->m_DeviceBase;
          if ( m_DeviceBase )
          {
            m_DisposeList = m_DeviceBase->m_DisposeList;
          }
          else
          {
            m_DisposeList = this->m_Globals->Driver->m_DisposeList;
          }
          FxDisposeList::Add(m_DisposeList, this, v15);
          goto LABEL_27;
        }
        v12 = v12->Flink;
      }
      KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
      for ( i = p_m_ChildListHead->Flink; i != p_m_ChildListHead; i = i->Flink )
      {
        if ( !FxObject::PerformEarlyDispose((FxObject *)&i[-5].Blink) )
        {
          v19 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
          FxObject::QueueDeferredDisposeLocked(this, 6u);
          v18 = v19;
          goto LABEL_28;
        }
      }
      if ( (!_bittest16((const signed __int16 *)&this->24, 0xBu) || this->Dispose(this))
        && _bittest16((const signed __int16 *)&this->24, 0xAu) )
      {
        FxObject::CallCleanupCallbacks(this);
      }
      if ( _bittest16((const signed __int16 *)&this->24, 9u) )
      {
        v22 = this->m_Globals;
        if ( v22->FxVerboseOn )
        {
          v23 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v23 = 0LL;
          }
          WPP_IFR_SF_qqLL(
            v22,
            5u,
            0x14u,
            0xAu,
            (_GUID *)WPP_FxObject_hpp_Traceguids,
            this,
            v23,
            this->m_ObjectState,
            0xAu);
        }
        if ( SLOBYTE(this->m_ObjectFlags) < 0 )
        {
          *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = 10;
        }
      }
      this->m_ObjectState = 10;
      FxObject::DestroyChildren(this);
      this->Release(this, 0LL, 1248, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
    }
  }
  else
  {
    if ( m_ObjectState == 2 )
    {
      JUMPOUT(0x14004000DLL);
    }
    FxObject::TraceDroppedEvent(this, 3u);
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
  }
}
