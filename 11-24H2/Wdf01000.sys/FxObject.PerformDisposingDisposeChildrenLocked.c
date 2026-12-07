/*
 * XREFs of ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 * Callers:
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?PerformEarlyDispose@FxObject@@AEAAEXZ
 *     ?PerformEarlyDisposeWorkerAndUnlock@FxObject@@AEAAEEE@Z
 * Callees:
 *     ?Add@FxDisposeList@@QEAAXPEAVFxObject@@@Z
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?PerformEarlyDispose@FxObject@@AEAAEXZ
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLL
 */

unsigned __int8 __fastcall FxObject::PerformDisposingDisposeChildrenLocked(
        FxObject *this,
        KIRQL OldIrql,
        unsigned __int8 CanDefer)
{
  $DD5C15081FB1AE5004C59709AA80E383 *v3; // rdi
  bool v7; // zf
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *p_m_ChildListHead; // rdi
  _LIST_ENTRY *i; // rsi
  unsigned __int16 m_ObjectFlags; // cx
  FxObject *v13; // rcx
  unsigned __int8 v14; // r8
  FxDeviceBase *m_DeviceBase; // rax
  FxDisposeList *m_DisposeList; // rcx
  KIRQL v17; // dl
  KIRQL v18; // di
  _FX_DRIVER_GLOBALS *v19; // rcx
  const void *_a2; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *v22; // rdx
  $DD5C15081FB1AE5004C59709AA80E383 *v23; // rcx

  v3 = &this->24;
  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      v22 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v22 = 0LL;
      }
      WPP_IFR_SF_qqLL(
        m_Globals,
        5u,
        0x14u,
        0xAu,
        (_GUID *)WPP_FxObject_hpp_Traceguids,
        this,
        v22,
        this->m_ObjectState,
        4u);
      v23 = &this->24;
    }
    else
    {
      v23 = v3;
    }
    if ( SLOBYTE(v3->m_ObjectFlags) < 0 )
    {
      v3 = v23;
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = 4;
    }
  }
  v7 = (v3->m_ObjectFlags & 0x20) == 0;
  this->m_ObjectState = 4;
  if ( v7 || !OldIrql )
  {
    Flink = this->m_ChildListHead.Flink;
    p_m_ChildListHead = &this->m_ChildListHead;
    while ( 1 )
    {
      if ( Flink == p_m_ChildListHead )
      {
        KeReleaseSpinLock(&this->m_SpinLock.m_Lock, OldIrql);
        for ( i = this->m_ChildListHead.Flink; i != p_m_ChildListHead; i = i->Flink )
        {
          if ( !FxObject::PerformEarlyDispose((FxObject *)&i[-5].Blink) )
          {
            v18 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
            if ( CanDefer )
            {
              FxObject::QueueDeferredDisposeLocked(this, 5u);
            }
            else
            {
              FxObject::SetObjectStateLocked(this, 5u);
            }
            v17 = v18;
            goto LABEL_24;
          }
        }
        if ( (!_bittest16((const signed __int16 *)&this->24, 0xBu) || this->Dispose(this))
          && _bittest16((const signed __int16 *)&this->24, 0xAu) )
        {
          FxObject::CallCleanupCallbacks(this);
        }
        m_ObjectFlags = this->m_ObjectFlags;
        if ( (m_ObjectFlags & 0x104) == 0x104 )
        {
          FxObject::DeletedAndDisposedWorkerLocked(this, OldIrql, 0);
        }
        else
        {
          if ( (m_ObjectFlags & 0x200) != 0 )
          {
            v19 = this->m_Globals;
            if ( v19->FxVerboseOn )
            {
              _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !this->m_ObjectSize )
              {
                _a2 = 0LL;
              }
              WPP_IFR_SF_qqLL(
                v19,
                5u,
                0x14u,
                0xAu,
                (_GUID *)WPP_FxObject_hpp_Traceguids,
                this,
                _a2,
                this->m_ObjectState,
                2u);
            }
            if ( SLOBYTE(this->m_ObjectFlags) < 0 )
            {
              *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = 2;
            }
          }
          this->m_ObjectState = 2;
        }
        return 1;
      }
      if ( OldIrql && ((__int64)Flink[-3].Flink & 0x10) != 0 )
      {
        break;
      }
      Flink = Flink->Flink;
    }
    v13 = this;
    if ( !CanDefer )
    {
      goto LABEL_49;
    }
    FxObject::SetObjectStateLocked(this, 5u);
    m_DeviceBase = this->m_DeviceBase;
    if ( m_DeviceBase )
    {
      m_DisposeList = m_DeviceBase->m_DisposeList;
    }
    else
    {
      m_DisposeList = this->m_Globals->Driver->m_DisposeList;
    }
    FxDisposeList::Add(m_DisposeList, this, v14);
  }
  else
  {
    v13 = this;
    if ( CanDefer )
    {
      FxObject::QueueDeferredDisposeLocked(this, 5u);
    }
    else
    {
LABEL_49:
      FxObject::SetObjectStateLocked(v13, 5u);
    }
  }
  v17 = OldIrql;
LABEL_24:
  KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v17);
  return 0;
}
