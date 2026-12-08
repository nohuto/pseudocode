/*
 * XREFs of ?WorkItemHandler@FxWorkItem@@AEAAXXZ
 * Callers:
 *     ?WorkItemThunk@FxWorkItem@@CAXPEAU_DEVICE_OBJECT@@PEAX@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     FX_TRACK_DRIVER
 */

void __fastcall FxWorkItem::WorkItemHandler(FxWorkItem *this)
{
  unsigned __int8 v2; // r8
  KIRQL v3; // dl
  unsigned __int8 v4; // r8
  FxCallbackLock *m_CallbackLock; // rcx
  void (__fastcall **p_m_Callback)(WDFWORKITEM__ *); // rdi
  void (__fastcall *v7)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r8
  bool v11; // zf
  void (__fastcall *WorkItemNotifyRoutine)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 ObjectHandleUnchecked; // rax
  __int64 v14; // rdx
  unsigned __int8 irql; // [rsp+40h] [rbp+8h] BYREF

  irql = 0;
  FX_TRACK_DRIVER(this->m_Globals);
  FxNonPagedObject::Lock(this, &irql, v2);
  v3 = irql;
  ++this->m_WorkItemRunningCount;
  this->m_Enqueued = 0;
  FxNonPagedObject::Unlock(this, v3, v4);
  m_CallbackLock = this->m_CallbackLock;
  p_m_Callback = &this->m_Callback;
  if ( m_CallbackLock )
  {
    m_CallbackLock->Lock(m_CallbackLock, &irql);
    WorkItemNotifyRoutine = FxLibraryGlobals.PerfTraceRoutines->WorkItemNotifyRoutine;
    if ( WorkItemNotifyRoutine )
    {
      WorkItemNotifyRoutine(&this->m_Callback, 8u, 1207959552u, 3943u, 2u);
    }
    ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this);
    (*p_m_Callback)((WDFWORKITEM__ *)ObjectHandleUnchecked);
    LOBYTE(v14) = irql;
    this->m_CallbackLock->Unlock(this->m_CallbackLock, v14);
  }
  else
  {
    v7 = FxLibraryGlobals.PerfTraceRoutines->WorkItemNotifyRoutine;
    if ( v7 )
    {
      v7(&this->m_Callback, 8u, 1207959552u, 3943u, 2u);
    }
    v8 = FxObject::GetObjectHandleUnchecked(this);
    (*p_m_Callback)((WDFWORKITEM__ *)v8);
  }
  FxNonPagedObject::Lock(this, &irql, v9);
  v11 = this->m_WorkItemRunningCount-- == 1;
  if ( v11 && !this->m_Enqueued )
  {
    KeSetEvent(&this->m_WorkItemCompleted.m_Event.m_Event, 0, 0);
  }
  FxNonPagedObject::Unlock(this, irql, v10);
}
