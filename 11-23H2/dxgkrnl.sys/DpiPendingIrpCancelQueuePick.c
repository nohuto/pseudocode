/*
 * XREFs of DpiPendingIrpCancelQueuePick
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall DpiPendingIrpCancelQueuePick(PIO_CSQ Csq, PIRP Irp, _LIST_ENTRY **PeekContext)
{
  _LIST_ENTRY **v3; // rcx
  _LIST_ENTRY *Flink; // rax

  v3 = (_LIST_ENTRY **)&Csq[1];
  if ( Irp )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  }
  else
  {
    Flink = *v3;
  }
  while ( 1 )
  {
    if ( Flink == (_LIST_ENTRY *)v3 )
    {
      return 0LL;
    }
    if ( PeekContext == &Flink[-11].Blink || !PeekContext )
    {
      break;
    }
    Flink = Flink->Flink;
  }
  return &Flink[-11].Blink;
}
