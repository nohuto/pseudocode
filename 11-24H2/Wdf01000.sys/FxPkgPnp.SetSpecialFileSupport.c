/*
 * XREFs of ?SetSpecialFileSupport@FxPkgPnp@@QEAAXW4_WDF_SPECIAL_FILE_TYPE@@E@Z
 * Callers:
 *     imp_WdfDeviceSetSpecialFileSupport
 * Callees:
 *     ?_UsageToSpecialType@FxPkgPnp@@KA?AW4_WDF_SPECIAL_FILE_TYPE@@W4_DEVICE_USAGE_NOTIFICATION_TYPE@@@Z
 *     WPP_IFR_SF_D
 */

void __fastcall FxPkgPnp::SetSpecialFileSupport(
        FxPkgPnp *this,
        _DEVICE_USAGE_NOTIFICATION_TYPE FileType,
        unsigned __int8 Supported)
{
  int v3; // eax
  char v4; // r8
  __int64 v5; // r10

  if ( FileType == DeviceUsageTypePaging
    || FileType == DeviceUsageTypeHibernation
    || FileType == DeviceUsageTypeDumpFile
    || FileType == DeviceUsageTypeBoot
    || FileType == DeviceUsageTypePostDisplay
    || (unsigned int)(FileType - 6) < 2 )
  {
    v3 = FxPkgPnp::_UsageToSpecialType(FileType);
    *(_BYTE *)((unsigned int)(v3 - 1) + v5 + 273) = v4;
  }
  else
  {
    WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x24u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, FileType);
  }
}
