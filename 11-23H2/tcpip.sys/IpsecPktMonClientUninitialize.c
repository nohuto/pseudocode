/*
 * XREFs of IpsecPktMonClientUninitialize
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C0222860 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == STATUS_PENDING )
    {
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    }
    IpsecPktMon = 0LL;
  }
  if ( qword_1C0222838 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0222838);
    qword_1C0222838 = 0LL;
  }
}
