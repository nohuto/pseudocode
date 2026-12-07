/*
 * XREFs of ??1FxPowerPolicyMachine@@QEAA@XZ
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 *     ?Free@MxWorkItem@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxPowerPolicyMachine::~FxPowerPolicyMachine(FxPowerPolicyMachine *this)
{
  FxPowerPolicyOwnerSettings *m_Owner; // rdi

  m_Owner = this->m_Owner;
  if ( m_Owner )
  {
    FxPowerPolicyOwnerSettings::~FxPowerPolicyOwnerSettings(this->m_Owner);
    FxPoolFree((FX_POOL_TRACKER *)m_Owner);
    this->m_Owner = 0LL;
  }
  MxWorkItem::Free(&this->m_WorkItem);
  this->m_QueueLock.m_DbgFlagIsInitialized = 0;
}
