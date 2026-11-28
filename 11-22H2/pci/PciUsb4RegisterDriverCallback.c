/*
 * XREFs of PciUsb4RegisterDriverCallback @ 0x1C006CA38
 * Callers:
 *     PciReserveUsb4PowerDependency @ 0x1C006C6AC (PciReserveUsb4PowerDependency.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciUsb4RegisterDriverCallback(PVOID *Context)
{
  _QWORD *v1; // rbx
  NTSTATUS result; // eax

  v1 = Context + 243;
  result = IoRegisterPlugPlayNotification(
             EventCategoryDeviceInterfaceChange,
             1u,
             &GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
             (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciUsb4NhiDriverNotificationCallback,
             Context,
             Context + 243);
  if ( result < 0 )
  {
    *v1 = 0LL;
    return -1073741224;
  }
  return result;
}
