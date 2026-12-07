/*
 * XREFs of PciUsb4RegisterDriverCallback
 * Callers:
 *     PciReserveUsb4PowerDependency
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
             PciDriverObject,
             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciUsb4NhiDriverNotificationCallback,
             Context,
             Context + 243);
  if ( result < 0 )
  {
    *v1 = 0LL;
    return STATUS_NO_CALLBACK_ACTIVE;
  }
  return result;
}
