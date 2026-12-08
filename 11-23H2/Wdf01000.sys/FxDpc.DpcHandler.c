/*
 * XREFs of ?DpcHandler@FxDpc@@QEAAXPEAU_KDPC@@PEAX1@Z
 * Callers:
 *     ?FxDpcThunk@FxDpc@@CAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 *     FX_TRACK_DRIVER
 */

void __fastcall FxDpc::DpcHandler(FxDpc *this, _KDPC *Dpc, void *SystemArgument1, void *SystemArgument2)
{
  void (__fastcall **p_m_Callback)(WDFDPC__ *); // rdi
  void (__fastcall *DpcNotifyRoutine)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  FxCallbackLock *m_CallbackLock; // rcx
  unsigned __int64 ObjectHandleUnchecked; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  char v11; // [rsp+20h] [rbp-18h]
  void *irql; // [rsp+58h] [rbp+20h] BYREF

  irql = SystemArgument2;
  FX_TRACK_DRIVER(this->m_Globals);
  p_m_Callback = &this->m_Callback;
  if ( this->m_Callback )
  {
    DpcNotifyRoutine = FxLibraryGlobals.PerfTraceRoutines->DpcNotifyRoutine;
    if ( DpcNotifyRoutine )
    {
      v11 = 2;
      DpcNotifyRoutine(&this->m_Callback, 8u, 2164260864u, 3938u, v11);
    }
    m_CallbackLock = this->m_CallbackLock;
    if ( m_CallbackLock )
    {
      LOBYTE(irql) = 0;
      m_CallbackLock->Lock(m_CallbackLock, (unsigned __int8 *)&irql);
      ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this);
      (*p_m_Callback)((WDFDPC__ *)ObjectHandleUnchecked);
      LOBYTE(v9) = (_BYTE)irql;
      this->m_CallbackLock->Unlock(this->m_CallbackLock, v9);
    }
    else
    {
      v10 = FxObject::GetObjectHandleUnchecked(this);
      (*p_m_Callback)((WDFDPC__ *)v10);
    }
  }
}
