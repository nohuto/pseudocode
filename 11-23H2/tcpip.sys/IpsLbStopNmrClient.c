/*
 * XREFs of IpsLbStopNmrClient
 * Callers:
 *     IpsLbStartup
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_1C021DB28 )
  {
    NmrDeregisterClient(qword_1C021DB30);
    NmrWaitForClientDeregisterComplete(qword_1C021DB30);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_1C021DB90);
    qword_1C021DB90 = 0LL;
    byte_1C021DB28 = 0;
  }
}
