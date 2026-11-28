/*
 * XREFs of DriverEntry @ 0x1C0053010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00019C0 @ 0x1C00019C0 (sub_1C00019C0.c)
 *     sub_1C0053044 @ 0x1C0053044 (sub_1C0053044.c)
 */

NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  sub_1C0053044();
  return sub_1C00019C0();
}
