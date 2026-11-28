/*
 * XREFs of PciRcec_Remove @ 0x1C0028BA0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecUnlink @ 0x1C0028684 (PciRcecUnlink.c)
 *     PciRcecDisableInterrupts @ 0x1C00287A0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x1C0028838 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 */

NTSTATUS __fastcall PciRcec_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v5; // rbx

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x200uLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  if ( *(_DWORD *)(a3 + 212) == 1 )
    WheaRemoveErrorSource(*(unsigned int *)(a3 + 260));
  PciRcecUnlink((_QWORD *)a3);
  PciCommitStateTransition(a3, 2LL);
  v5 = *(_DEVICE_OBJECT **)(a3 + 40);
  IoDetachDevice(v5);
  Irp->IoStatus.Status = 0;
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v5, Irp);
}
