/*
 * XREFs of ?RmpMemoryMonitorAllocateState@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callers:
 *     ?RmpPartitionTableFindOrCreatePartition@@YAJPEAU_RM_PARTITION_TABLE@@PEAXPEAPEAU_RM_PARTITION@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpMemoryMonitorAllocateState(PTP_TIMER *Context)
{
  _QWORD *v2; // rdi
  unsigned int i; // ebx
  HANDLE EventW; // rax
  NTSTATUS result; // eax

  v2 = Context + 2;
  for ( i = 1; i < 6; ++i )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *v2 = EventW;
    if ( !EventW )
    {
      return STATUS_UNSUCCESSFUL;
    }
    ++v2;
  }
  result = TpAllocTimer(Context + 8, RmpMemoryMonitorTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
