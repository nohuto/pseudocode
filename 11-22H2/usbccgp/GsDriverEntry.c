/*
 * XREFs of GsDriverEntry @ 0x1C0030010
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C0030044 (__security_init_cookie.c)
 *     DriverEntry @ 0x1C00301F8 (DriverEntry.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}
