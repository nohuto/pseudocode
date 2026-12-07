/*
 * XREFs of PortPassThroughFreeIrpEx
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortPassThroughSendAsync
 *     PortpCompleteRequestIrp
 *     RaUnitAtaPassThroughIoctl
 * Callees:
 *     <none>
 */

void __fastcall PortPassThroughFreeIrpEx(PIRP Irp)
{
  _MDL *MdlAddress; // rcx

  MdlAddress = Irp->MdlAddress;
  if ( MdlAddress )
  {
    MmUnlockPages(MdlAddress);
    IoFreeMdl(Irp->MdlAddress);
    Irp->MdlAddress = 0LL;
  }
  IoFreeIrp(Irp);
}
