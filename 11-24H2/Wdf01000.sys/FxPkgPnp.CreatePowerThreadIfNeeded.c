/*
 * XREFs of ?CreatePowerThreadIfNeeded@FxPkgPnp@@AEAAJXZ
 * Callers:
 *     ?PnpEventHardwareAvailable@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetAttachedDeviceReference@FxDeviceBase@@QEAAPEAU_DEVICE_OBJECT@@XZ
 *     ?SetInternalFailure@FxPkgPnp@@IEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPkgPnp::CreatePowerThreadIfNeeded(FxPkgPnp *this)
{
  int v2; // esi
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PDEVICE_OBJECT v4; // rbx

  v2 = 0;
  AttachedDeviceReference = FxDeviceBase::GetAttachedDeviceReference(this->m_DeviceBase);
  v4 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    if ( (AttachedDeviceReference->Flags & 0x2000) == 0 && !this->m_HasPowerThread )
    {
      v2 = this->QueryForPowerThread(this);
      if ( v2 < 0 )
      {
        FxPkgPnp::SetInternalFailure(this);
        this->m_PendingPnPIrp->IoStatus.Status = v2;
      }
    }
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v2;
}
