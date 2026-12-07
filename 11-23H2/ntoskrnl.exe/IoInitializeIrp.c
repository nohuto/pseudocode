/*
 * XREFs of IoInitializeIrp
 * Callers:
 *     IoInitializeIrpEx
 *     IopAllocateBackpocketIrp
 *     IopAllocateReserveIrp
 *     SmStorePhysicalRequestIssue
 *     ViIrpAllocateLockedPacket
 *     WmipSendWmiIrpToTraceDeviceList
 * Callees:
 *     IovInitializeIrp
 *     memset
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall IoInitializeIrp(PIRP Irp, USHORT PacketSize, CCHAR StackSize)
{
  __int64 v4; // rdi
  size_t v5; // rsi
  CCHAR ApcStateIndex; // cl
  const void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = StackSize;
  v5 = PacketSize;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    IovInitializeIrp((unsigned __int64)Irp, PacketSize, StackSize, retaddr);
  }
  memset(Irp, 0, v5);
  Irp->Size = v5;
  Irp->Type = 6;
  Irp->CurrentLocation = v4 + 1;
  Irp->StackCount = v4;
  ApcStateIndex = KeGetCurrentThread()->ApcStateIndex;
  Irp->ThreadListEntry.Blink = &Irp->ThreadListEntry;
  Irp->ThreadListEntry.Flink = &Irp->ThreadListEntry;
  Irp->ApcEnvironment = ApcStateIndex;
  Irp->Tail.Overlay.CurrentStackLocation = (struct _IO_STACK_LOCATION *)((char *)&Irp[1] + 64 * v4 + 8 * v4);
}
