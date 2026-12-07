/*
 * XREFs of Usb4RegisterDriverCallback
 * Callers:
 *     PciBus_Start
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall Usb4RegisterDriverCallback(PVOID Context)
{
  NTSTATUS result; // eax

  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, File, 1u, 0x20u);
  result = IoRegisterPlugPlayNotification(
             EventCategoryDeviceInterfaceChange,
             1u,
             &GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
             PciDriverObject,
             Usb4NhiDriverNotificationCallback,
             Context,
             (PVOID *)Context + 169);
  if ( result < 0 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, 0x20u);
    *((_QWORD *)Context + 169) = 0LL;
    return STATUS_NO_CALLBACK_ACTIVE;
  }
  return result;
}
