/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0148510
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01489B0 (TcpFinishDeferredPortSelection.c)
 */

void __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2);
  TcpContinueCreateAndConnect(a1, a2, 0);
}
