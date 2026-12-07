/*
 * XREFs of ?Deregister@FxWmiIrpHandler@@QEAAXXZ
 * Callers:
 *     ?DeleteObject@FxDevice@@UEAAXXZ
 *     ?Dispose@FxDevice@@UEAAEXZ
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 * Callees:
 *     ?DecrementUpdateCount@FxWmiIrpHandler@@AEAAXXZ
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_D
 */

void __fastcall FxWmiIrpHandler::Deregister(FxWmiIrpHandler *this)
{
  unsigned __int8 v2; // r8
  char m_ObjectFlags; // al
  char v4; // di
  KIRQL v5; // al
  unsigned __int8 v6; // r8
  NTSTATUS _a1; // eax
  _LIST_ENTRY *Flink; // rcx
  FxCREvent event; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  event.m_Event.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&event.m_Event.m_Event, SynchronizationEvent, 0);
  m_ObjectFlags = this->m_ObjectFlags;
  v4 = 0;
  event.m_Event.m_DbgFlagIsInitialized = 1;
  irql = 0;
  if ( m_ObjectFlags < 0 && (Flink = this[-1].m_UpdateEvent.m_Event.m_Event.Header.WaitListHead.Flink) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)Flink, &irql, v2);
    v5 = irql;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  if ( this->m_RegisteredState == WmiRegistered )
  {
    this->m_RegisteredState = WmiDeregistered;
    if ( this->m_WorkItemQueued )
    {
      this->m_WorkItemEvent = (_KEVENT *)&event;
    }
    v4 = 1;
  }
  FxNonPagedObject::Unlock(this, v5, v6);
  if ( this->m_WorkItemEvent )
  {
    FxCREvent::EnterCRAndWaitAndLeave(&event);
  }
  if ( v4 )
  {
    FxWmiIrpHandler::DecrementUpdateCount(this);
    FxCREvent::EnterCRAndWaitAndLeave(&this->m_UpdateEvent);
    _a1 = IoWMIRegistrationControl(this->m_DeviceBase->m_DeviceObject.m_DeviceObject, 2u);
    if ( _a1 < 0 )
    {
      WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0xBu, (_GUID *)WPP_FxWmiIrpHandler_cpp_Traceguids, _a1);
    }
  }
}
