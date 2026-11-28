/*
 * XREFs of PciUsb4UnregisterDriverCallback @ 0x1C006C294
 * Callers:
 *     PciDestroyDevice @ 0x1C001E068 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciUsb4UnregisterDriverCallback(_UNICODE_STRING *a1)
{
  NTSTATUS result; // eax

  RtlFreeUnicodeString(a1 + 120);
  result = IoUnregisterPlugPlayNotificationEx(a1[121].Buffer);
  a1[121].Buffer = 0LL;
  return result;
}
