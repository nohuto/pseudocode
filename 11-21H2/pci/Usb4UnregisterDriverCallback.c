/*
 * XREFs of Usb4UnregisterDriverCallback @ 0x1C0069ADC
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Usb4UnregisterDriverCallback(__int64 a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  v2 = IoUnregisterPlugPlayNotificationEx(*(PVOID *)(a1 + 1320));
  *(_QWORD *)(a1 + 1320) = 0LL;
  v3 = v2;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), 0LL, 0x20u);
  return v3;
}
