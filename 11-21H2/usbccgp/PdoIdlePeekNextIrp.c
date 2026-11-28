/*
 * XREFs of PdoIdlePeekNextIrp @ 0x1C00070F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall PdoIdlePeekNextIrp(PIO_CSQ Csq, PIRP Irp, PVOID PeekContext)
{
  PIO_CSQ v3; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // rcx

  v3 = Csq + 1;
  if ( Irp )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  else
    Flink = *(_LIST_ENTRY **)&v3->Type;
  p_Blink = &Flink[-11].Blink;
  if ( Flink == (_LIST_ENTRY *)v3 )
    return 0LL;
  return p_Blink;
}
