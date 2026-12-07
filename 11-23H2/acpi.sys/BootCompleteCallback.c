/*
 * XREFs of BootCompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BootCompleteCallback(_DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  AcpiIsBootComplete = 1;
}
