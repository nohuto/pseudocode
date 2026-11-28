/*
 * XREFs of IpsecPktMonClientUninitialize @ 0x1C01AB030
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C0222860 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == 259 )
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    IpsecPktMon = 0LL;
  }
  if ( qword_1C0222838 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0222838);
    qword_1C0222838 = 0LL;
  }
}
