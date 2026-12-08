/*
 * XREFs of IsScsiPassThroughEx
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortpCompleteRequestIrp
 *     RaidAdapterPassThrough
 *     RaUnitScsiPassThroughIoctl
 * Callees:
 *     <none>
 */

bool __fastcall IsScsiPassThroughEx(_IRP *a1)
{
  unsigned int LowPart; // ecx

  LowPart = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  return LowPart == 315460 || LowPart == 315464;
}
