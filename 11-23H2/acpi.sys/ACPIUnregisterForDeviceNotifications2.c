/*
 * XREFs of ACPIUnregisterForDeviceNotifications2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIUnregisterForDeviceNotifications
 */

void __fastcall ACPIUnregisterForDeviceNotifications2(__int64 a1)
{
  ACPIUnregisterForDeviceNotifications(*(_QWORD *)(a1 + 768), 0LL);
}
