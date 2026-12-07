/*
 * XREFs of TxfOplockCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfOplockCompletion(_KEVENT *a1, PIRP a2)
{
  KeSetEvent(a1, 0, 0);
}
