/*
 * XREFs of PnpCancelStopDeviceSubtree
 * Callers:
 *     PnpCancelStopDeviceSubtree
 *     PnpRebalance
 * Callees:
 *     PnpCancelStopDeviceNode
 *     PnpCancelStopDeviceSubtree
 */

char __fastcall PnpCancelStopDeviceSubtree(ULONG_PTR a1)
{
  char result; // al
  _QWORD *i; // rbx

  result = PnpCancelStopDeviceNode(a1);
  for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
  {
    result = PnpCancelStopDeviceSubtree(i);
  }
  return result;
}
