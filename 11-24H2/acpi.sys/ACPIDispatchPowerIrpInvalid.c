/*
 * XREFs of ACPIDispatchPowerIrpInvalid
 * Callers:
 *     ACPIProcessorDeviceControl
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIDispatchPowerIrpInvalid(__int64 a1, _IRP *a2)
{
  a2->IoStatus.Status = -1073741822;
  IofCompleteRequest(a2, 0);
  return 3221225474LL;
}
