/*
 * XREFs of IpsecPktMonClientUninitialize @ 0x1C019CB1C
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C0219188 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == 259 )
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    IpsecPktMon = 0LL;
  }
  if ( qword_1C0219168 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0219168);
    qword_1C0219168 = 0LL;
  }
}
