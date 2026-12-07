/*
 * XREFs of IPSecCheckSaForOffloadProcessing
 * Callers:
 *     IPSecReceiveOffload
 *     IPSecSendOffload
 * Callees:
 *     IPSecAttemptOffload
 *     IPSecClearSaOffload
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecIsOffloadStateValid
 *     IPsecOffloadIfCapacity
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // r8
  int v8; // edx

  v2 = *(_DWORD *)(a1 + 868);
  if ( !v2 )
  {
    goto LABEL_9;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    return 0;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = (unsigned int)(v6 - 1);
    if ( (_DWORD)v7 )
    {
      return 0;
    }
    if ( IPsecOffloadIfCapacity(a1, a2, v7) )
    {
LABEL_9:
      IPSecAttemptOffload((volatile signed __int32 *)a1, a2);
      return 0;
    }
  }
  if ( IPSecIsOffloadStateValid(a1, (__int64)a2) )
  {
    return 1;
  }
  IPsecFindAndDeleteSaFromSaList(a1, v8);
  IPSecClearSaOffload(a1, 0);
  return 0;
}
