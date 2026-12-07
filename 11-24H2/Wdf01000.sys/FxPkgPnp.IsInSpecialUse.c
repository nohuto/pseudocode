/*
 * XREFs of ?IsInSpecialUse@FxPkgPnp@@IEAAEXZ
 * Callers:
 *     ?HandleQueryPnpDeviceState@FxPkgPnp@@IEAAKK@Z
 *     ?PnpEventQueryRemoveStaticCheck@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventQueryStopStaticCheck@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?SetUsageNotificationFlags@FxPkgPnp@@IEAAKW4_DEVICE_USAGE_NOTIFICATION_TYPE@@E@Z
 * Callees:
 *     <none>
 */

bool __fastcall FxPkgPnp::IsInSpecialUse(FxPkgPnp *this)
{
  return this->m_SpecialFileCount[0]
      || this->m_SpecialFileCount[1]
      || this->m_SpecialFileCount[2]
      || this->m_SpecialFileCount[3]
      || this->m_SpecialFileCount[5] != 0;
}
