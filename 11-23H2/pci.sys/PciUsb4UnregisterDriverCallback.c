/*
 * XREFs of PciUsb4UnregisterDriverCallback
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciUsb4UnregisterDriverCallback(UNICODE_STRING *a1)
{
  NTSTATUS result; // eax

  RtlFreeUnicodeString(a1 + 120);
  result = IoUnregisterPlugPlayNotificationEx(a1[121].Buffer);
  a1[121].Buffer = 0LL;
  return result;
}
