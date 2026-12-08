/*
 * XREFs of PspValidateJobAssignmentMemoryPartition
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     <none>
 */

bool __fastcall PspValidateJobAssignmentMemoryPartition(PESILO a1, _EJOB *a2, __int64 a3, int a4)
{
  _QWORD *PartitionObject; // rcx

  switch ( a4 )
  {
    case 4:
      if ( a1->ChildJobListHead.Flink == &a1->ChildJobListHead
        && !a1->PartitionObject
        && *(_QWORD *)(a3 + 1296)
        && *(_QWORD *)(*(_QWORD *)(a3 + 1296) + 1776LL)
        && *(_QWORD *)(*(_QWORD *)(a3 + 1296) + 1776LL) != -1LL
        && *(_QWORD *)(*(_QWORD *)(a3 + 1296) + 1776LL) != *(_QWORD *)(a3 + 2520) )
      {
        return 0;
      }
      break;
    case 6:
      return 1;
    case 7:
LABEL_7:
      if ( a1->PartitionObject )
      {
        return a2->PartitionObject == 0LL;
      }
      return 1;
  }
  PartitionObject = a1->PartitionObject;
  if ( (unsigned __int64)PartitionObject - 1 > 0xFFFFFFFFFFFFFFFDuLL
    || *(_QWORD **)(a3 + 2520) == PartitionObject
    || a3 == PartitionObject[14] )
  {
    if ( ((a4 - 4) & 0xFFFFFFFC) != 0 )
    {
      return 1;
    }
    goto LABEL_7;
  }
  return 0;
}
