/*
 * XREFs of DpiAcpiUnregisterAcpiCallbacks
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall_nop
 */

LONG __fastcall DpiAcpiUnregisterAcpiCallbacks(PDEVICE_OBJECT a1)
{
  void (__fastcall **DeviceExtension)(_QWORD, void (__fastcall *)(PVOID, unsigned int, __int64)); // rdi

  DeviceExtension = (void (__fastcall **)(_QWORD, void (__fastcall *)(PVOID, unsigned int, __int64)))a1->DeviceExtension;
  AcquireMiniportListMutex();
  if ( dword_1C0140610 )
  {
    DeviceExtension[117](DeviceExtension[108], DpiAcpiEventCallback);
    if ( !--dword_1C0140610 )
    {
      IoUnregisterPlugPlayNotification(NotificationEntry);
      NotificationEntry = 0LL;
      ExUnregisterCallback(CallbackRegistration);
      CallbackRegistration = 0LL;
    }
  }
  _InterlockedExchange64(&qword_1C01404D8, 0LL);
  return KeReleaseMutex(Mutex, 0);
}
