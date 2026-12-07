/*
 * XREFs of ?QueryForPowerThread@FxPkgFdo@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePowerThread@FxPkgPnp@@IEAAJXZ
 *     ?QueryForInterface@FxDeviceBase@@QEAAJPEBU_GUID@@PEAU_INTERFACE@@GGPEAXPEAU_DEVICE_OBJECT@@@Z
 */

__int64 __fastcall FxPkgFdo::QueryForPowerThread(FxPkgFdo *this)
{
  __int64 result; // rax

  result = FxDeviceBase::QueryForInterface(
             this->m_DeviceBase,
             &FxPkgPnp::GUID_POWER_THREAD_INTERFACE,
             &this->m_PowerThreadInterface.Interface,
             0x28u,
             1u,
             0LL,
             this->m_DeviceBase->m_AttachedDevice.m_DeviceObject);
  if ( (int)result < 0 )
  {
    return FxPkgPnp::CreatePowerThread(this);
  }
  this->m_HasPowerThread = 1;
  return result;
}
