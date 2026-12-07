/*
 * XREFs of PortPassThroughBasicValidation
 * Callers:
 *     RaidAdapterPassThrough
 *     RaUnitScsiPassThroughIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall PortPassThroughBasicValidation(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  return CurrentStackLocation->Parameters.Create.Options < (IoIs32bitProcess(a1) != 0 ? 44 : 56) ? 0xC0000023 : 0;
}
