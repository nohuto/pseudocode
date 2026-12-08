/*
 * XREFs of ExpFindEmptyEntry
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindEmptyEntry(PERESOURCE a1, _KLOCK_QUEUE_HANDLE *a2)
{
  POWNER_ENTRY OwnerTable; // r9
  _QWORD *result; // rax

  OwnerTable = a1->OwnerTable;
  if ( OwnerTable )
  {
    result = &OwnerTable[1].OwnerThread;
    while ( *result )
    {
      result += 2;
      if ( result == (_QWORD *)&OwnerTable[OwnerTable->TableSize] )
      {
        goto LABEL_6;
      }
    }
    KeGetCurrentThread()->ResourceIndex = ((char *)result - (char *)OwnerTable) >> 4;
  }
  else
  {
LABEL_6:
    ExpExpandResourceOwnerTable(a1, a2);
    return 0LL;
  }
  return result;
}
