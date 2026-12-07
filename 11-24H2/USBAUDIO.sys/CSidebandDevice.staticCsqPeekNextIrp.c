/*
 * XREFs of ?staticCsqPeekNextIrp@CSidebandDevice@@SAPEAU_IRP@@PEAU_IO_CSQ@@PEAU2@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall CSidebandDevice::staticCsqPeekNextIrp(PIO_CSQ Csq, PIRP Irp, _LIST_ENTRY **PeekContext)
{
  __int64 v3; // r9
  _LIST_ENTRY *Flink; // rax

  v3 = 0LL;
  if ( Irp )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  }
  else
  {
    Flink = *PeekContext;
  }
  if ( Flink != (_LIST_ENTRY *)PeekContext )
  {
    return &Flink[-11].Blink;
  }
  return (_LIST_ENTRY **)v3;
}
