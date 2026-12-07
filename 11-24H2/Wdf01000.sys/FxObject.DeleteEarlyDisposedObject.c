/*
 * XREFs of ?DeleteEarlyDisposedObject@FxObject@@IEAAXXZ
 * Callers:
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 * Callees:
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxObject::DeleteEarlyDisposedObject(FxObject *this)
{
  KIRQL v2; // al
  FxObject *m_ParentObject; // rcx
  KIRQL v4; // si
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a2; // rdx

  this->m_ObjectFlags |= 4u;
  if ( this->m_ParentObject )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
    m_ParentObject = this->m_ParentObject;
    v4 = v2;
    if ( m_ParentObject )
    {
      if ( (unsigned int)FxObject::RemoveChildObjectInternal(m_ParentObject, this) == -1073741738 )
      {
        FxObject::SetObjectStateLocked(this, 8u);
        KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
        return;
      }
      this->m_ParentObject = 0LL;
    }
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v4);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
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
