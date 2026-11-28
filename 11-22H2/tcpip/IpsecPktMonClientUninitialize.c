/*
 * XREFs of IpsecPktMonClientUninitialize @ 0x1C01AA180
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C02218A0 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == 259 )
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    IpsecPktMon = 0LL;
  }
  if ( qword_1C0221878 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0221878);
    qword_1C0221878 = 0LL;
  }
}
