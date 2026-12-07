/*
 * XREFs of StorFreeSynchronousScsiRequest
 * Callers:
 *     RaidUnitAbortSrbCompletion
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitSmartDataIoctl
 *     RaUnitSmartReturnStatus
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

void __fastcall StorFreeSynchronousScsiRequest(PIRP Irp)
{
  _MDL *MdlAddress; // rcx

  MdlAddress = Irp->MdlAddress;
  if ( MdlAddress )
  {
    MmUnlockPages(MdlAddress);
    IoFreeMdl(Irp->MdlAddress);
  }
  IoFreeIrp(Irp);
}
