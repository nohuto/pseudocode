/*
 * XREFs of PoCallDriver
 * Callers:
 *     ViFilterDispatchPower
 * Callees:
 *     IofCallDriver
 */

NTSTATUS __stdcall PoCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  return IofCallDriver(DeviceObject, Irp);
}
