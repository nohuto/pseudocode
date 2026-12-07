/*
 * XREFs of ?RmpPartitionAllocateState@@YAJPEAU_RM_PARTITION@@@Z
 * Callers:
 *     ?RmpPartitionTableFindOrCreatePartition@@YAJPEAU_RM_PARTITION_TABLE@@PEAXPEAPEAU_RM_PARTITION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RmpPartitionAllocateState(struct _RM_PARTITION *a1)
{
  PTP_TIMER *v1; // rsi
  unsigned int v2; // edi
  unsigned int v3; // ebx
  _TP_TIMER *EventW; // rax
  NTSTATUS v5; // eax

  v1 = (PTP_TIMER *)((char *)a1 + 40);
  v2 = 1;
  v3 = 0;
  while ( v2 < 6 )
  {
    EventW = (_TP_TIMER *)CreateEventW(0LL, 0, 0, 0LL);
    v1[v2 + 1] = EventW;
    if ( !EventW )
    {
      v5 = STATUS_UNSUCCESSFUL;
      goto LABEL_8;
    }
    ++v2;
  }
  v5 = TpAllocTimer(v1 + 8, RmpMemoryMonitorTimerCallback, v1, 0LL);
  if ( v5 >= 0 )
  {
    v5 = 0;
  }
LABEL_8:
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  return v3;
}
