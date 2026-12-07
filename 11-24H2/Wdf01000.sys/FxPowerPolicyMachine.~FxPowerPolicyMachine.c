/*
 * XREFs of ??1FxPowerPolicyMachine@@QEAA@XZ
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 *     ??1FxThreadedEventQueue@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

void __fastcall FxPowerPolicyMachine::~FxPowerPolicyMachine(FxPowerPolicyMachine *this)
{
  FxPowerPolicyOwnerSettings *m_Owner; // rdi

  m_Owner = this->m_Owner;
  if ( m_Owner )
  {
    FxPowerPolicyOwnerSettings::~FxPowerPolicyOwnerSettings(this->m_Owner);
    FxStump::operator delete(m_Owner);
    this->m_Owner = 0LL;
  }
  FxThreadedEventQueue::~FxThreadedEventQueue((FxWorkItemEventQueue *)this);
}
