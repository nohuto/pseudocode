/*
 * XREFs of IopLiveDumpAllocateFromVMMemoryPartition
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     IopLiveDumpTraceAllocationFromVMMemoryPartitionFailure
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmFreePagesFromMdl
 *     MmMapLockedPagesSpecifyCache
 */

PVOID __fastcall IopLiveDumpAllocateFromVMMemoryPartition(__int64 a1, SIZE_T a2, PMDL *a3)
{
  int v3; // eax
  PVOID MappedSystemVa; // r12
  ULONG LowPart; // esi
  PMDL PartitionNodePagesForMdl; // r14
  bool v9; // al
  bool v11; // [rsp+40h] [rbp-49h] BYREF
  SIZE_T TotalBytes; // [rsp+48h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h] BYREF
  char v14[32]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-9h]
  int v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+8Ch] [rbp+3h]
  bool *v18; // [rsp+90h] [rbp+7h]
  int v19; // [rsp+98h] [rbp+Fh]
  int v20; // [rsp+9Ch] [rbp+13h]
  SIZE_T *p_TotalBytes; // [rsp+A0h] [rbp+17h]
  int v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+ACh] [rbp+23h]

  v3 = *(_DWORD *)(a1 + 80);
  MappedSystemVa = 0LL;
  TotalBytes = a2;
  if ( (v3 & 0xC) != 0 )
  {
    return 0LL;
  }
  LowPart = BufferChunkSizeInBytes.LowPart;
  PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               (PHYSICAL_ADDRESS)BufferChunkSizeInBytes.LowPart,
                               a2,
                               MmCached,
                               0,
                               0x65u,
                               *(PVOID *)(a1 + 1104));
  if ( !PartitionNodePagesForMdl )
  {
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 (PHYSICAL_ADDRESS)LowPart,
                                 TotalBytes,
                                 MmCached,
                                 0,
                                 0x25u,
                                 *(PVOID *)(a1 + 1104));
    if ( !PartitionNodePagesForMdl )
    {
      *(_DWORD *)(a1 + 80) |= 8u;
      IopLiveDumpTraceAllocationFromVMMemoryPartitionFailure();
      if ( (unsigned int)dword_140C03870 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
        {
          v17 = 0;
          v20 = 0;
          v23 = 0;
          v15 = &v13;
          v9 = (*(_DWORD *)(a1 + 80) & 8) != 0;
          v13 = 0x1000000LL;
          v11 = v9;
          v18 = &v11;
          p_TotalBytes = &TotalBytes;
          v16 = 8;
          v19 = 1;
          LODWORD(TotalBytes) = -1073741801;
          v22 = 4;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140C03870, byte_14002BCFD, a1 + 968, a1 + 952, 5, v14);
        }
      }
      return MappedSystemVa;
    }
  }
  if ( (PartitionNodePagesForMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = PartitionNodePagesForMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  if ( !MappedSystemVa )
  {
    MmFreePagesFromMdl(PartitionNodePagesForMdl);
    ExFreePoolWithTag(PartitionNodePagesForMdl, 0);
    return 0LL;
  }
  *a3 = PartitionNodePagesForMdl;
  return MappedSystemVa;
}
