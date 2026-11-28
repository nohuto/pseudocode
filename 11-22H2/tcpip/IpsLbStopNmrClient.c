/*
 * XREFs of IpsLbStopNmrClient @ 0x1C02549A4
 * Callers:
 *     IpsLbStartup @ 0x1C01D26CC (IpsLbStartup.c)
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_1C021CB28 )
  {
    NmrDeregisterClient(qword_1C021CB30);
    NmrWaitForClientDeregisterComplete(qword_1C021CB30);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_1C021CB90);
    qword_1C021CB90 = 0LL;
    byte_1C021CB28 = 0;
  }
}
