/*
 * XREFs of StorASyncScsiPassThroughCompletion
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortPassThroughSendAsync
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall StorASyncScsiPassThroughCompletion(_IRP *a1)
{
  return RaidCompleteRequestEx(a1, 0, a1->IoStatus.Status);
}
