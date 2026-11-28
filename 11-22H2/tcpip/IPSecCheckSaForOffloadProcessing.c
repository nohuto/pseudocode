/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x1C026BFD0
 * Callers:
 *     IPSecReceiveOffload @ 0x1C026CDDC (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C026CE98 (IPSecSendOffload.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01AAF8C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x1C026C050 (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026C510 (IPSecIsOffloadStateValid.c)
 *     IPsecOffloadIfCapacity @ 0x1C026D690 (IPsecOffloadIfCapacity.c)
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 868);
  if ( !v2 )
    goto LABEL_9;
  v5 = v2 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0;
    if ( (unsigned __int8)IPsecOffloadIfCapacity() )
    {
LABEL_9:
      IPSecAttemptOffload(a1, a2);
      return 0;
    }
  }
  if ( (unsigned __int8)IPSecIsOffloadStateValid(a1, a2) )
    return 1;
  IPsecFindAndDeleteSaFromSaList(a1, v7);
  IPSecClearSaOffload(a1, 0LL);
  return 0;
}
