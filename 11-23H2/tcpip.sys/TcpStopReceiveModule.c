/*
 * XREFs of TcpStopReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopReceiveModule()
{
  if ( ReceiveDpcTable )
  {
    ExFreePoolWithTag(ReceiveDpcTable, 'DRcT');
    ReceiveDpcTable = 0LL;
  }
  TcpStartedModules &= ~0x800uLL;
}
