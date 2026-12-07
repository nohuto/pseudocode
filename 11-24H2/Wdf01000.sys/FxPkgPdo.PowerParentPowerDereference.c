/*
 * XREFs of ?PowerParentPowerDereference@FxPkgPdo@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicyChildPoweredDown@FxPkgPnp@@QEAAXXZ
 */

void __fastcall FxPkgPdo::PowerParentPowerDereference(FxPkgPdo *this, _FX_DRIVER_GLOBALS *a2)
{
  if ( this->m_HasPowerDependencyOnParent )
  {
    FxPkgPnp::PowerPolicyChildPoweredDown(*(FxPkgPnp **)(*(_QWORD *)&this->m_DeviceBase[1].m_ObjectFlags + 648LL), a2);
  }
}
