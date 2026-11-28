/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C0026FE8
 * Callers:
 *     PartitionIoctlSetPartitionInfo @ 0x1C001ED88 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C002503C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C00251B4 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002D8C (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0006014 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartition @ 0x1C0024C38 (PmSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v2 + 604) && *(_BYTE *)(a1 + 197) )
    return 3221225506LL;
  result = PmSetPartition(*(_QWORD *)(v2 + 8), *(_DWORD *)(a1 + 160), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(v2);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)v2, 0LL);
  }
  return result;
}
