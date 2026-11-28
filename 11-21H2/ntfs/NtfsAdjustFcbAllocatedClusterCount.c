/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C0142874
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00C831C (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  PSLIST_ENTRY v6; // rax
  int Next_high; // edx
  __int64 v8; // rdi
  __int64 v9; // rcx

  if ( *(_BYTE *)(a2 + 38) && a3 )
  {
    v6 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v6->Next);
    if ( (Next_high & 0x200) == 0 )
    {
      *((_BYTE *)&v6[5].Next + 13) = *(_BYTE *)(a2 + 38);
      v6[6].Next = *(_SLIST_ENTRY **)(a2 + 40);
      HIDWORD(v6->Next) = Next_high | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v8 = *(_QWORD *)(a2 + 96);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 10616), 1u);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v9, v8, *(unsigned __int8 *)(a2 + 38), a3);
    ExReleaseResourceLite((PERESOURCE)(v8 + 10616));
  }
}
