/*
 * XREFs of ?WorkItemHandler@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?_InterruptWorkItemCallback@FxInterrupt@@CAXPEAX@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 *     FX_TRACK_DRIVER
 */

void __fastcall FxInterrupt::WorkItemHandler(FxInterrupt *this)
{
  FxCallbackLock *m_CallbackLock; // rcx
  void (__fastcall **p_m_EvtInterruptWorkItem)(WDFINTERRUPT__ *, void *); // rbx
  void (__fastcall *WorkItemNotifyRoutine)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 ObjectHandleUnchecked; // rax
  __int64 v6; // rdx
  void (__fastcall *v7)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 v8; // rax
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF

  FX_TRACK_DRIVER(this->m_Globals);
  m_CallbackLock = this->m_CallbackLock;
  p_m_EvtInterruptWorkItem = &this->m_EvtInterruptWorkItem;
  if ( m_CallbackLock )
  {
    irql = 0;
    m_CallbackLock->Lock(m_CallbackLock, &irql);
    WorkItemNotifyRoutine = FxLibraryGlobals.PerfTraceRoutines->WorkItemNotifyRoutine;
    if ( WorkItemNotifyRoutine )
    {
      WorkItemNotifyRoutine(&this->m_EvtInterruptWorkItem, 8u, 1207959552u, 3943u, 2u);
    }
    FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this);
    ((void (__fastcall *)(unsigned __int64))*p_m_EvtInterruptWorkItem)(ObjectHandleUnchecked);
    LOBYTE(v6) = irql;
    this->m_CallbackLock->Unlock(this->m_CallbackLock, v6);
  }
  else
  {
    v7 = FxLibraryGlobals.PerfTraceRoutines->WorkItemNotifyRoutine;
    if ( v7 )
    {
      v7(&this->m_EvtInterruptWorkItem, 8u, 1207959552u, 3943u, 2u);
    }
    FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    v8 = FxObject::GetObjectHandleUnchecked(this);
    ((void (__fastcall *)(unsigned __int64))*p_m_EvtInterruptWorkItem)(v8);
  }
}
