/*
 * XREFs of Usb4RegisterDriverCallback @ 0x1C0069A28
 * Callers:
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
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
             (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)Usb4NhiDriverNotificationCallback,
             Context,
             (PVOID *)Context + 165);
  if ( result < 0 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 1, 0LL, 0x20u);
    *((_QWORD *)Context + 165) = 0LL;
    return -1073741224;
  }
  return result;
}
