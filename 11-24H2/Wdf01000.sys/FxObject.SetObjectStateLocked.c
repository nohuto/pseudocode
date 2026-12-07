/*
 * XREFs of ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?DeleteEarlyDisposedObject@FxObject@@IEAAXXZ
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?FinalRelease@FxObject@@AEAAXXZ
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxObject::SetObjectStateLocked(FxObject *this, unsigned int NewState)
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
        NewState);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ChildEntry.Blink) - 32) = NewState;
    }
    this->m_ObjectState = NewState;
  }
  else
  {
    this->m_ObjectState = NewState;
  }
}
