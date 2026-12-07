/*
 * XREFs of PciRcec_Remove
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition
 *     PciRcecDisableInterrupts
 *     PciRcecDisconnectInterrupts
 *     PciRcecUnlink
 */

NTSTATUS __fastcall PciRcec_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v5; // rbx

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x200uLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  if ( *(_DWORD *)(a3 + 220) == 1 )
  {
    WheaRemoveErrorSource(*(_DWORD *)(a3 + 268));
  }
  PciCommitStateTransition(a3, 2LL);
  PciRcecUnlink((_QWORD *)a3);
  v5 = *(_DEVICE_OBJECT **)(a3 + 40);
  IoDetachDevice(v5);
  Irp->IoStatus.Status = 0;
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v5, Irp);
}
