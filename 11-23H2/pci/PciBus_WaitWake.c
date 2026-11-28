/*
 * XREFs of PciBus_WaitWake @ 0x1C0019880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciBus_WaitWake(PIRP Irp, __int64 a2, __int64 a3)
{
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return PoCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
}
