/*
 * XREFs of ?TimerHandler@FxTimer@@QEAAXXZ
 * Callers:
 *     ?_FxTimerDpcThunk@FxTimer@@CAXPEAU_KDPC@@PEAX11@Z
 *     ?_FxTimerExtCallbackThunk@FxTimer@@CAXPEAU_EX_TIMER@@PEAX@Z
 *     ?_FxTimerWorkItemCallback@FxTimer@@CAXPEAX@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxTimer::TimerHandler(FxTimer *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  FxCallbackLock *m_CallbackLock; // rcx
  WDFTIMER__ *v4; // rax
  WDFTIMER__ *ObjectHandleUnchecked; // rax
  __int64 v6; // rdx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  if ( m_Globals->FxTrackDriverForMiniDumpLog )
  {
    *(_FX_DRIVER_GLOBALS *volatile *)((char *)&FxLibraryGlobals.DriverTracker.m_DriverUsage->FxDriverGlobals
                                    + FxLibraryGlobals.DriverTracker.m_EntrySize * HIDWORD(KeGetPcr()[1].LockArray)) = m_Globals;
  }
  if ( this->m_Callback )
  {
    m_CallbackLock = this->m_CallbackLock;
    this->m_CallbackThread = KeGetCurrentThread();
    if ( m_CallbackLock )
    {
      irql = 0;
      m_CallbackLock->Lock(m_CallbackLock, &irql);
      ObjectHandleUnchecked = (WDFTIMER__ *)FxObject::GetObjectHandleUnchecked(this);
      this->m_Callback(ObjectHandleUnchecked);
      LOBYTE(v6) = irql;
      this->m_CallbackLock->Unlock(this->m_CallbackLock, v6);
    }
    else
    {
      v4 = (WDFTIMER__ *)FxObject::GetObjectHandleUnchecked(this);
      this->m_Callback(v4);
    }
    this->m_CallbackThread = 0LL;
  }
}
