/*
 * XREFs of ExpFindEmptyEntry
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindEmptyEntry(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 v2; // r9
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    result = (_QWORD *)(v2 + 16);
    while ( *result )
    {
      result += 2;
      if ( result == (_QWORD *)(v2 + 16LL * *(unsigned int *)(v2 + 8)) )
      {
        goto LABEL_6;
      }
    }
    KeGetCurrentThread()->ResourceIndex = ((__int64)result - v2) >> 4;
  }
  else
  {
LABEL_6:
    ExpExpandResourceOwnerTable(a1, a2);
    return 0LL;
  }
  return result;
}
