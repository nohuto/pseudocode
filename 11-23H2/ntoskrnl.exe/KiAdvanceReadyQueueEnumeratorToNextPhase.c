/*
 * XREFs of KiAdvanceReadyQueueEnumeratorToNextPhase
 * Callers:
 *     KiAdvanceReadyQueueEnumeratorToNextList
 * Callees:
 *     KiReadyQueueEnumeratorStartNormalQueuesPhase
 *     KiReadyQueueEnumeratorStartScbQueuesPhase
 */

__int64 __fastcall KiAdvanceReadyQueueEnumeratorToNextPhase(__int64 a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // rdx
  int ready; // eax
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 13) + 1;
  if ( v2 < 4u )
  {
    while ( v2 != 1 )
    {
      v3 = (unsigned int)v2 - 2;
      if ( v2 == 2 )
      {
        ready = KiReadyQueueEnumeratorStartScbQueuesPhase(a1, v3);
        goto LABEL_7;
      }
      if ( v2 == 3 )
      {
        goto LABEL_6;
      }
LABEL_8:
      if ( ++v2 >= 4u )
      {
        goto LABEL_9;
      }
    }
    LOBYTE(v3) = 0;
LABEL_6:
    ready = KiReadyQueueEnumeratorStartNormalQueuesPhase(a1, v3);
LABEL_7:
    if ( ready >= 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_9:
  *(_BYTE *)(a1 + 13) = v2;
  result = 2147483674LL;
  if ( v2 != 4 )
  {
    return 0LL;
  }
  return result;
}
