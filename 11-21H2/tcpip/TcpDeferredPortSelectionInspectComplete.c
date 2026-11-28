/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0136350
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013673C (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned int *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*((_QWORD *)SpinLock + 73) + 64LL));
  return TcpContinueCreateAndConnect(SpinLock, a2, 0);
}
