/*
 * XREFs of ?ReleasePowerThread@FxPkgPnp@@AEAAXXZ
 * Callers:
 *     ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 *     ?PnpEventFailedInit@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ??0FxCREvent@@QEAA@E@Z
 *     ?ExitThread@FxSystemThread@@QEAAEXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxPkgPnp::ReleasePowerThread(FxPkgPnp *this, unsigned __int8 a2)
{
  bool v2; // zf
  unsigned __int8 m_HasPowerThread; // al
  __int64 v5; // rdx
  unsigned __int8 v6; // r8
  FxSystemThread *m_PowerThread; // rcx
  FxCREvent event; // [rsp+30h] [rbp-28h] BYREF

  v2 = this->m_PowerThread == 0LL;
  m_HasPowerThread = this->m_HasPowerThread;
  this->m_HasPowerThread = 0;
  if ( v2 )
  {
    if ( m_HasPowerThread )
    {
      this->m_PowerThreadInterface.Interface.InterfaceDereference(this->m_PowerThreadInterface.Interface.Context);
    }
  }
  else
  {
    FxCREvent::FxCREvent(&event, a2);
    this->m_PowerThreadEvent = &event;
    if ( _InterlockedExchangeAdd(&this->m_PowerThreadInterfaceReferenceCount, 0xFFFFFFFF) > 1 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&event, Executive, 0, 0, 0LL);
      KeLeaveCriticalRegion();
    }
    m_PowerThread = this->m_PowerThread;
    this->m_PowerThreadEvent = 0LL;
    FxSystemThread::ExitThread(m_PowerThread, v5, v6);
    this->m_PowerThread->DeleteObject(this->m_PowerThread);
    this->m_PowerThread = 0LL;
  }
}
