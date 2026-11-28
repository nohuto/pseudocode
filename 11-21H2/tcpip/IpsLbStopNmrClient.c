/*
 * XREFs of IpsLbStopNmrClient @ 0x1C024A944
 * Callers:
 *     IpsLbStartup @ 0x1C01C9FBC (IpsLbStartup.c)
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_1C0213C08 )
  {
    NmrDeregisterClient(qword_1C0213C10);
    NmrWaitForClientDeregisterComplete(qword_1C0213C10);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_1C0213C70);
    qword_1C0213C70 = 0LL;
    byte_1C0213C08 = 0;
  }
}
