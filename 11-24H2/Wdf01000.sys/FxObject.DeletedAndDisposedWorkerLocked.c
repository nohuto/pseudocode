/*
 * XREFs of ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 * Callers:
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 * Callees:
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxObject::DeletedAndDisposedWorkerLocked(FxObject *this, KIRQL OldIrql, unsigned __int8 Unlock)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a2; // rdx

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
  if ( Unlock )
  {
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, OldIrql);
  }
  FxObject::DestroyChildren(this);
  this->Release(this, 0LL, 1248, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
}
