/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C01513C8
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0153074 (NtfsAdjustStorageReserveClustersUsed.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // rax
  int v7; // edx
  __int64 v8; // rdi
  __int64 v9; // rcx

  if ( *(_BYTE *)(a2 + 38) && a3 )
  {
    v6 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v7 = *((_DWORD *)v6 + 1);
    if ( (v7 & 0x200) == 0 )
    {
      *((_BYTE *)v6 + 93) = *(_BYTE *)(a2 + 38);
      *((_QWORD *)v6 + 12) = *(_QWORD *)(a2 + 40);
      *((_DWORD *)v6 + 1) = v7 | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v8 = *(_QWORD *)(a2 + 96);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 10872), 1u);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v9, v8, *(unsigned __int8 *)(a2 + 38), a3);
    ExReleaseResourceLite((PERESOURCE)(v8 + 10872));
  }
}
