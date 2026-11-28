/*
 * XREFs of IpsLbStopNmrClient @ 0x1C02559A4
 * Callers:
 *     IpsLbStartup @ 0x1C01D371C (IpsLbStartup.c)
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
