/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C014E500
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C01689E4 (NtfsAllocateDeallocatedClusters.c)
 */

_QWORD *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  _QWORD *v5; // rbx
  int v8; // eax
  _QWORD *DeallocatedClusters; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = (__int64 *)(a2 + 1608);
  v5 = *(_QWORD **)(a2 + 1608);
  if ( v5 == (_QWORD *)(a2 + 1608) )
  {
    v5 = 0LL;
  }
  else if ( v5 )
  {
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v5 + 2)) <= 0x200 )
    {
      v8 = *((_DWORD *)v5 + 14);
      if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!v5[6] || !a3) )
        return v5;
    }
  }
  DeallocatedClusters = (_QWORD *)NtfsAllocateDeallocatedClusters(a1, a2);
  if ( DeallocatedClusters )
  {
    if ( v5 )
    {
      v5[5] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
      v10 = *(unsigned int *)(a1 + 16);
      LODWORD(v10) = v10 | 0x4000000;
      *(_DWORD *)(a1 + 16) = v10;
      if ( (v10 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v10, &strucsup_c17429, v5, v5[5]);
      }
    }
    v11 = *v3;
    if ( *(__int64 **)(*v3 + 8) != v3 )
      __fastfail(3u);
    *DeallocatedClusters = v11;
    v5 = DeallocatedClusters;
    DeallocatedClusters[1] = v3;
    *(_QWORD *)(v11 + 8) = DeallocatedClusters;
    *v3 = (__int64)DeallocatedClusters;
  }
  return v5;
}
