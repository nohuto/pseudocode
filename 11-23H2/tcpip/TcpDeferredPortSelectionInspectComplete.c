/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0149030
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01494D0 (TcpFinishDeferredPortSelection.c)
 */

void __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2);
  TcpContinueCreateAndConnect(a1, a2, 0);
}
