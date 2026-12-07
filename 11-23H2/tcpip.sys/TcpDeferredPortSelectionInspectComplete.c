/*
 * XREFs of TcpDeferredPortSelectionInspectComplete
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect
 *     TcpFinishDeferredPortSelection
 */

void __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL));
  TcpContinueCreateAndConnect(a1, a2, 0);
}
