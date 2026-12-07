/*
 * XREFs of PsGetNextPartition
 * Callers:
 *     EtwpLogMemNodeInfo
 *     ExpCheckForWorker
 *     ExpNodeHotAddProcessorWorker
 *     MiCheckControlArea
 *     MiFreeExcessSegments
 *     MiMirrorBrownPhase
 *     MiWakeAllZeroConductors
 *     MmEmptyAllWorkingSets
 *     MmEnablePeriodicAccessClearing
 *     MmFlushAllPagesEx
 *     MmSetMinimumAgeRate
 *     MmSetTrimWhileAgingState
 *     MmTrimFilePagesFromWorkingSets
 * Callees:
 *     PsDereferencePartition
 *     PsGetNextPartitionUnsafe
 *     PsReferencePartitionSafe
 */

_QWORD *__fastcall PsGetNextPartition(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  _UNKNOWN **NextPartitionUnsafe; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r8

  v1 = (__int64)a1;
  v2 = 0LL;
  while ( 1 )
  {
    NextPartitionUnsafe = PsGetNextPartitionUnsafe(a1);
    if ( !NextPartitionUnsafe )
    {
      break;
    }
    if ( PsReferencePartitionSafe((__int64)NextPartitionUnsafe, v4, NextPartitionUnsafe) )
    {
      v2 = v5;
      break;
    }
    a1 = v5;
  }
  if ( v1 )
  {
    PsDereferencePartition(v1);
  }
  return v2;
}
