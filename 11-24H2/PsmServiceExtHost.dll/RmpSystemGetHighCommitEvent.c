/*
 * XREFs of ?RmpSystemGetHighCommitEvent@@YAJPEAU_RM_PARTITION@@PEAPEAX@Z
 * Callers:
 *     ?RmpMemoryMonitorStartThread@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemGetHighCommitEvent(struct _RM_PARTITION *a1, void **a2)
{
  void *v2; // rcx
  NTSTATUS result; // eax
  __int128 PartitionInformation; // [rsp+30h] [rbp-38h] BYREF
  HANDLE Handle[2]; // [rsp+40h] [rbp-28h]
  HANDLE v7; // [rsp+50h] [rbp-18h]

  v2 = (void *)*((_QWORD *)a1 + 4);
  v7 = 0LL;
  PartitionInformation = 0LL;
  LODWORD(PartitionInformation) = 1;
  DWORD2(PartitionInformation) = 1048577;
  *(_OWORD *)Handle = 0LL;
  result = NtManagePartition(v2, 0LL, SystemMemoryPartitionGetMemoryEvents, &PartitionInformation, 0x28u);
  if ( result >= 0 )
  {
    NtClose(Handle[0]);
    NtClose(v7);
    *a2 = Handle[1];
    return 0;
  }
  return result;
}
