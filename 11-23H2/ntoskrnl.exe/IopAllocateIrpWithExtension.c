/*
 * XREFs of IopAllocateIrpWithExtension
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 *     IopInitializeReserveIrps
 *     IopMountVolume
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopInitActivityIdIrp
 *     IopIsActivityTracingEnabled
 */

IRP *__fastcall IopAllocateIrpWithExtension(__int64 a1, char a2, char a3)
{
  IRP *IrpPrivate; // rax
  IRP *v4; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  IrpPrivate = (IRP *)IopAllocateIrpPrivate(0LL, a2 + 2, a3);
  v4 = IrpPrivate;
  if ( IrpPrivate )
  {
    IrpPrivate->Tail.Overlay.CurrentStackLocation -= 2;
    CurrentStackLocation = IrpPrivate->Tail.Overlay.CurrentStackLocation;
    IrpPrivate->CurrentLocation -= 2;
    IrpPrivate->StackCount -= 2;
    *((_QWORD *)&IrpPrivate->Tail.CompletionKey + 10) = CurrentStackLocation;
    if ( IopIsActivityTracingEnabled() )
    {
      IopInitActivityIdIrp(v4);
    }
  }
  return v4;
}
