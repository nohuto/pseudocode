/*
 * XREFs of HaliInitPnpDriver
 * Callers:
 *     <none>
 * Callees:
 *     IoCreateDriver
 */

int HaliInitPnpDriver()
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v1 = 2228256LL;
  *((_QWORD *)&v1 + 1) = L"\\Driver\\ACPI_HAL";
  return IoCreateDriver(&v1, (__int64 (__fastcall *)(void **, _QWORD))HalpDriverEntry);
}
