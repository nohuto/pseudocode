/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x1C026D020
 * Callers:
 *     IPSecReceiveOffload @ 0x1C026DE2C (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C026DEE8 (IPSecSendOffload.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x1C026D0A0 (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026D560 (IPSecIsOffloadStateValid.c)
 *     IPsecOffloadIfCapacity @ 0x1C026E6E0 (IPsecOffloadIfCapacity.c)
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
