/*
 * XREFs of ?InvokeCompanionCallback@FxPnpDeviceReleaseHardware@@MEAAJPEAVFxCompanionTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qid
 */

__int64 __fastcall FxPnpDeviceReleaseHardware::InvokeCompanionCallback(
        FxPnpDeviceReleaseHardware *this,
        FxCompanionTarget *CompanionTarget)
{
  int _a3; // eax
  unsigned int v4; // ebx

  _a3 = CompanionTarget->m_RdDeviceCompanion->SendReleaseHardware(CompanionTarget->m_RdDeviceCompanion);
  v4 = _a3;
  if ( _a3 < 0 )
  {
    WPP_IFR_SF_qid(
      this->m_PkgPnp->m_Globals,
      2u,
      0xCu,
      0xDu,
      WPP_PnPCallbacksKm_cpp_Traceguids,
      this->m_Device,
      (__int64)this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
      _a3);
  }
  return v4;
}
