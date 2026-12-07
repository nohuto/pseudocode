/*
 * XREFs of IsUniqueTaggingEnabled
 * Callers:
 *     RaDeleteTagList
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidDeleteAdapter
 *     RaidUnitAbortSrb
 *     RaidUnitAllocateResources
 *     RaidUnitClaimIrp
 *     RaidUnitCompleteRequest
 *     RaidUnitFreeResources
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitAsyncError
 *     RaUnitStartIo
 *     StorGetNVMeIdentifyInfo
 *     StorSendMFNDCommand
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     <none>
 */

char __fastcall IsUniqueTaggingEnabled(__int64 a1)
{
  return *(_BYTE *)(a1 + 111) >> 7;
}
