/*
 * XREFs of ExpFindCurrentThread
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireSharedStarveExclusive
 *     ExpBoostIoAfterAcquire
 *     ExpTryConvertSharedToExclusiveLite
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindCurrentThread(
        _ERESOURCE *a1,
        __int64 a2,
        _KLOCK_QUEUE_HANDLE *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  ERESOURCE_THREAD OwnerThread; // r10
  _QWORD *result; // rax
  struct _OWNER_ENTRY *v11; // r8
  OWNER_ENTRY *p_OwnerEntry; // rbp
  unsigned __int64 v13; // rbx
  POWNER_ENTRY v14; // r9
  unsigned __int64 v15; // r10
  OWNER_ENTRY *v16; // rdx
  OWNER_ENTRY *v17; // rcx
  POWNER_ENTRY OwnerTable; // rcx

  OwnerThread = a1->OwnerEntry.OwnerThread;
  result = &a1->OwnerEntry.OwnerThread;
  if ( OwnerThread == a2 )
  {
    return result;
  }
  v11 = 0LL;
  p_OwnerEntry = 0LL;
  if ( !OwnerThread )
  {
    p_OwnerEntry = &a1->OwnerEntry;
    if ( a5 )
    {
      p_OwnerEntry = 0LL;
    }
  }
  v13 = OwnerThread != 0;
  if ( a6 )
  {
    OwnerTable = a1->OwnerTable;
    if ( OwnerTable )
    {
      if ( a6 < OwnerTable->TableSize )
      {
        result = &OwnerTable[a6].OwnerThread;
        if ( *result == a2 )
        {
          return result;
        }
      }
    }
  }
  v14 = a1->OwnerTable;
  result = &v14->OwnerThread;
  if ( v14 )
  {
    v15 = a1->ActiveEntries + (unsigned __int64)a1->NumberOfSharedWaiters;
    v11 = &v14[v14->TableSize];
    result = &v14[1].OwnerThread;
    if ( v13 < v15 )
    {
      do
      {
        if ( *result == a2 )
        {
          v16 = (OWNER_ENTRY *)result;
          goto LABEL_10;
        }
        if ( *result )
        {
          if ( ++v13 == v15 )
          {
            result += 2;
            break;
          }
        }
        else
        {
          v17 = (OWNER_ENTRY *)result;
          if ( p_OwnerEntry )
          {
            v17 = p_OwnerEntry;
          }
          p_OwnerEntry = v17;
        }
        result += 2;
      }
      while ( result != (_QWORD *)v11 );
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  if ( !p_OwnerEntry && (result >= (_QWORD *)v11 || (p_OwnerEntry = (OWNER_ENTRY *)result) == 0LL) )
  {
    ExpExpandResourceOwnerTable(a1, a3);
    return 0LL;
  }
  v16 = p_OwnerEntry;
  result = &p_OwnerEntry->OwnerThread;
LABEL_10:
  KeGetCurrentThread()->ResourceIndex = v16 - v14;
  return result;
}
