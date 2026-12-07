/*
 * XREFs of IopDropIrp
 * Callers:
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 *     IopfCompleteRequest
 *     IopFreeCompletionListPackets
 *     IopIoRingCompleteIrp
 *     IoRemoveIoCompletion
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopDequeueIrpFromFileObject
 *     IopInterlockedAdd
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObject
 */

void __fastcall IopDropIrp(PIRP Irp, ULONG_PTR BugCheckParameter2)
{
  PMDL MdlAddress; // rcx
  struct _MDL *Next; // rbx
  PKEVENT UserEvent; // rcx
  ULONG Flags; // eax

  if ( (Irp->Flags & 0x20) != 0 )
  {
    ExFreePoolWithTag(Irp->AssociatedIrp.MasterIrp, 0);
  }
  MdlAddress = Irp->MdlAddress;
  if ( MdlAddress )
  {
    do
    {
      Next = MdlAddress->Next;
      IoFreeMdl(MdlAddress);
      MdlAddress = Next;
    }
    while ( Next );
  }
  UserEvent = Irp->UserEvent;
  if ( UserEvent && BugCheckParameter2 && (Irp->Flags & 4) == 0 )
  {
    ObfDereferenceObject(UserEvent);
  }
  Flags = Irp->Flags;
  if ( (Flags & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject((__int64)Irp, BugCheckParameter2);
    Flags = Irp->Flags;
  }
  if ( BugCheckParameter2 && (Flags & 0x80u) == 0 )
  {
    ObDereferenceObjectExWithTag(BugCheckParameter2, 1);
  }
  if ( (Irp->Flags & 0x8000) == 0 || !(unsigned int)IopInterlockedAdd((volatile signed __int64 *)&Irp->Overlay, -1) )
  {
    IoFreeIrp(Irp);
  }
}
