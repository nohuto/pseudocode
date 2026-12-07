/*
 * XREFs of ?RegisterPowerPolicyWmiInstance@FxPkgPnp@@QEAAJPEBU_GUID@@PEAUFxWmiInstanceInternalCallbacks@@PEAPEAVFxWmiInstanceInternal@@@Z
 * Callers:
 *     ?UpdateWmiInstanceForS0Idle@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     ?UpdateWmiInstanceForSxWake@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 * Callees:
 *     ?AddPowerPolicyProviderAndInstance@FxWmiIrpHandler@@QEAAJPEAU_WDF_WMI_PROVIDER_CONFIG@@PEAUFxWmiInstanceInternalCallbacks@@PEAPEAVFxWmiInstanceInternal@@@Z
 *     __security_check_cookie
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgPnp::RegisterPowerPolicyWmiInstance(
        FxPkgPnp *this,
        const _GUID *Guid,
        FxWmiInstanceInternalCallbacks *Callbacks,
        FxWmiInstanceInternal **Instance)
{
  FxDeviceBase *m_DeviceBase; // rcx
  _GUID v6; // xmm0
  signed int v7; // eax
  signed int _a1; // ebx
  _WDF_WMI_PROVIDER_CONFIG config; // [rsp+30h] [rbp-38h] BYREF

  m_DeviceBase = this->m_DeviceBase;
  memset(&config, 0, sizeof(config));
  config.Size = 40;
  v6 = *Guid;
  config.MinInstanceBufferSize = 1;
  config.Guid = v6;
  v7 = FxWmiIrpHandler::AddPowerPolicyProviderAndInstance(
         (FxWmiIrpHandler *)m_DeviceBase[3].m_ParentObject,
         &config,
         Callbacks,
         Instance);
  _a1 = 0;
  if ( v7 != -1073741771 )
  {
    _a1 = v7;
  }
  if ( _a1 < 0 )
  {
    WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x2Fu, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, _a1);
  }
  return (unsigned int)_a1;
}
