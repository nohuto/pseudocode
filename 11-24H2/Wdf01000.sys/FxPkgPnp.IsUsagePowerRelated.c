/*
 * XREFs of ?IsUsagePowerRelated@FxPkgPnp@@IEAAEW4_WDF_SPECIAL_FILE_TYPE@@@Z
 * Callers:
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?SetUsageNotificationFlags@FxPkgPnp@@IEAAKW4_DEVICE_USAGE_NOTIFICATION_TYPE@@E@Z
 * Callees:
 *     <none>
 */

bool __fastcall FxPkgPnp::IsUsagePowerRelated(FxPkgPnp *this, _WDF_SPECIAL_FILE_TYPE Type)
{
  int v2; // edx

  v2 = Type - 1;
  return !v2 || (unsigned int)(v2 - 1) < 2;
}
