/*
 * XREFs of ExpFindEmptyEntry
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindEmptyEntry(__int64 a1, _KLOCK_QUEUE_HANDLE *a2, __int64 a3)
{
  __int64 v3; // r9
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    a3 = v3 + 16LL * *(unsigned int *)(v3 + 8);
    result = (_QWORD *)(v3 + 16);
    while ( *result )
    {
      result += 2;
      if ( result == (_QWORD *)a3 )
      {
        goto LABEL_6;
      }
    }
    KeGetCurrentThread()->ResourceIndex = ((__int64)result - v3) >> 4;
  }
  else
  {
LABEL_6:
    ExpExpandResourceOwnerTable(a1, a2, a3, v3);
    return 0LL;
  }
  return result;
}
